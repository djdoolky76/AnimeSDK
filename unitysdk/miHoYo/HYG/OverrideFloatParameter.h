#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/OverrideParameter.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }

#define MIHOYO_HYG_OVERRIDEFLOATPARAMETER_CLONE_OFFSET UNITYSDK_OFFSET(0x98A1000)
#define MIHOYO_HYG_OVERRIDEFLOATPARAMETER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x98A10D0)
#define MIHOYO_HYG_OVERRIDEFLOATPARAMETER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x98A10E0)
#define MIHOYO_HYG_OVERRIDEFLOATPARAMETER_OVERRIDE_OFFSET UNITYSDK_OFFSET(0x98A0EF0)
#define MIHOYO_HYG_OVERRIDEFLOATPARAMETER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x98A11A0)
#define MIHOYO_HYG_OVERRIDEFLOATPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x98A0FF0)
#define MIHOYO_HYG_OVERRIDEFLOATPARAMETER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x98A0FE0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverrideFloatParameter_TypeDefinitionIndex = 21980;

	class OverrideFloatParameter : public ::miHoYo::HYG::OverrideParameter
	{
	public:
		::System::Single m_Value; // 0x18

		::System::Void _ctor(::System::Single E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEFLOATPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}

		::System::Void Override(::miHoYo::HYG::OverrideParameter* E6781D40B77D276B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::OverrideParameter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEFLOATPARAMETER_OVERRIDE_OFFSET))(this, E6781D40B77D276B);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEFLOATPARAMETER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEFLOATPARAMETER_CLONE_OFFSET))(this);
		}

		::System::Single get_value()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEFLOATPARAMETER_GET_VALUE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEFLOATPARAMETER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void set_value(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEFLOATPARAMETER_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
