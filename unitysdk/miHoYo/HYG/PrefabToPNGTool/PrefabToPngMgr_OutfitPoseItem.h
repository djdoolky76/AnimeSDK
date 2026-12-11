#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }

#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGR_OUTFITPOSEITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xC04FDF0)

namespace miHoYo::HYG::PrefabToPNGTool
{
	inline static constexpr unsigned int PrefabToPngMgr_OutfitPoseItem_TypeDefinitionIndex = 11330;

	class PrefabToPngMgr_OutfitPoseItem : public ::System::Object
	{
	public:
		::System::String* displayName; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag atlTag; // 0x18
		::System::Int32 startFromFrame; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGR_OUTFITPOSEITEM__CTOR_OFFSET))(this);
		}
	};
}
