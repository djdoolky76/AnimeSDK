#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_HABITATREFERENTITYITEM_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xC396090)
#define MIHOYO_HYG_HABITATREFERENTITYITEM_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xC3960A0)
#define MIHOYO_HYG_HABITATREFERENTITYITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xC396080)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HabitatReferEntityItem_TypeDefinitionIndex = 12582;

	class HabitatReferEntityItem : public ::System::Object
	{
	public:
		::System::UInt32 _ConfigId_k__BackingField; // 0x10
		::System::UInt32 _Count_k__BackingField; // 0x14

		::System::Void _ctor(::System::UInt32 A798D77589A1327C, ::System::UInt32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATREFERENTITYITEM__CTOR_OFFSET))(this, A798D77589A1327C, A8641AFB2F850245);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATREFERENTITYITEM_GET_CONFIGID_OFFSET))(this);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATREFERENTITYITEM_GET_COUNT_OFFSET))(this);
		}
	};
}
