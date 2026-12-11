#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class NPCSphereLand; }

#define MIHOYO_HYG_NPCSPHERELANDMAP__CTOR_OFFSET UNITYSDK_OFFSET(0xC333960)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCSphereLandMap_TypeDefinitionIndex = 12314;

	class NPCSphereLandMap : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::NPCSphereLand*>* lands; // 0x10
		::System::Int32 ID; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELANDMAP__CTOR_OFFSET))(this);
		}
	};
}
