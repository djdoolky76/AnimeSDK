#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_OVERHEADHINT_HINTDISTANCEDATA_GET_GUID_OFFSET UNITYSDK_OFFSET(0xA6E1A70)
#define MIHOYO_HYG_OVERHEADHINT_HINTDISTANCEDATA_GET_ISINDISTANCE_OFFSET UNITYSDK_OFFSET(0xA6E1A60)
#define MIHOYO_HYG_OVERHEADHINT_HINTDISTANCEDATA_SET_GUID_OFFSET UNITYSDK_OFFSET(0xA6E1A50)
#define MIHOYO_HYG_OVERHEADHINT_HINTDISTANCEDATA_SET_ISINDISTANCE_OFFSET UNITYSDK_OFFSET(0xA6E1A30)
#define MIHOYO_HYG_OVERHEADHINT_HINTDISTANCEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA6E1A40)

namespace miHoYo::HYG::OverheadHint
{
	inline static constexpr unsigned int HintDistanceData_TypeDefinitionIndex = 25735;

	class HintDistanceData : public ::System::Object
	{
	public:
		::System::UInt64 _guid_k__BackingField; // 0x10
		::System::Boolean _isInDistance_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_HINTDISTANCEDATA__CTOR_OFFSET))(this);
		}

		::System::Void set_isInDistance(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_HINTDISTANCEDATA_SET_ISINDISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_HINTDISTANCEDATA_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_isInDistance()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_HINTDISTANCEDATA_GET_ISINDISTANCE_OFFSET))(this);
		}

		::System::UInt64 get_guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERHEADHINT_HINTDISTANCEDATA_GET_GUID_OFFSET))(this);
		}
	};
}
