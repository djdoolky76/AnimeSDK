#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DefaultUIOpenParams.h"

#define MIHOYO_HYG_ENTITIES_SELLSIGNBOARDPAGEPARAMS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x8ACB510)
#define MIHOYO_HYG_ENTITIES_SELLSIGNBOARDPAGEPARAMS_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x8ACB700)
#define MIHOYO_HYG_ENTITIES_SELLSIGNBOARDPAGEPARAMS_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x8ACB500)
#define MIHOYO_HYG_ENTITIES_SELLSIGNBOARDPAGEPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0x8ACB4F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SellSignBoardPageParams_TypeDefinitionIndex = 20445;

	class SellSignBoardPageParams : public ::miHoYo::HYG::Entities::DefaultUIOpenParams
	{
	public:
		::System::UInt64 _targetGuid_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SELLSIGNBOARDPAGEPARAMS__CTOR_OFFSET))(this);
		}

		::System::Void set_targetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SELLSIGNBOARDPAGEPARAMS_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SELLSIGNBOARDPAGEPARAMS_EXECUTE_OFFSET))(this);
		}

		::System::UInt64 get_targetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SELLSIGNBOARDPAGEPARAMS_GET_TARGETGUID_OFFSET))(this);
		}
	};
}
