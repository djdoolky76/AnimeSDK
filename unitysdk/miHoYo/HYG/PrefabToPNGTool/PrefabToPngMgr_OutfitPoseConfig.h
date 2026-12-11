#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGR_OUTFITPOSECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC04FD40)

namespace miHoYo::HYG::PrefabToPNGTool
{
	inline static constexpr unsigned int PrefabToPngMgr_OutfitPoseConfig_TypeDefinitionIndex = 11329;

	class PrefabToPngMgr_OutfitPoseConfig : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* items; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGR_OUTFITPOSECONFIG__CTOR_OFFSET))(this);
		}
	};
}
