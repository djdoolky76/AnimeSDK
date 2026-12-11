#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/OverrideParameter.h"

namespace System { class Object; }

#define MIHOYO_HYG_OVERRIDEUINTPARAMETER_CLONE_OFFSET UNITYSDK_OFFSET(0x89C9C70)
#define MIHOYO_HYG_OVERRIDEUINTPARAMETER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x89C9C60)
#define MIHOYO_HYG_OVERRIDEUINTPARAMETER_OVERRIDE_OFFSET UNITYSDK_OFFSET(0x89C9D70)
#define MIHOYO_HYG_OVERRIDEUINTPARAMETER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x89C9D60)
#define MIHOYO_HYG_OVERRIDEUINTPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x89C9D50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverrideUIntParameter_TypeDefinitionIndex = 20067;

	class OverrideUIntParameter : public ::miHoYo::HYG::OverrideParameter
	{
	public:
		::System::UInt32 m_Value; // 0x18

		::System::Void _ctor(::System::UInt32 E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEUINTPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}

		::System::UInt32 get_value()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEUINTPARAMETER_GET_VALUE_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEUINTPARAMETER_CLONE_OFFSET))(this);
		}

		::System::Void set_value(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEUINTPARAMETER_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Override(::miHoYo::HYG::OverrideParameter* E6781D40B77D276B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::OverrideParameter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEUINTPARAMETER_OVERRIDE_OFFSET))(this, E6781D40B77D276B);
		}
	};
}
