#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/OverrideParameter.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }

#define MIHOYO_HYG_OVERRIDEBOOLPARAMETER_CLONE_OFFSET UNITYSDK_OFFSET(0xA756D50)
#define MIHOYO_HYG_OVERRIDEBOOLPARAMETER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xA756C70)
#define MIHOYO_HYG_OVERRIDEBOOLPARAMETER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA756C90)
#define MIHOYO_HYG_OVERRIDEBOOLPARAMETER_OVERRIDE_OFFSET UNITYSDK_OFFSET(0xA756B80)
#define MIHOYO_HYG_OVERRIDEBOOLPARAMETER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xA756B70)
#define MIHOYO_HYG_OVERRIDEBOOLPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0xA756E10)
#define MIHOYO_HYG_OVERRIDEBOOLPARAMETER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA756C80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverrideBoolParameter_TypeDefinitionIndex = 2892;

	class OverrideBoolParameter : public ::miHoYo::HYG::OverrideParameter
	{
	public:
		::System::Boolean m_Value; // 0x18

		::System::Void _ctor(::System::Boolean E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEBOOLPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}

		::System::Void set_value(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEBOOLPARAMETER_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Override(::miHoYo::HYG::OverrideParameter* E6781D40B77D276B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::OverrideParameter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEBOOLPARAMETER_OVERRIDE_OFFSET))(this, E6781D40B77D276B);
		}

		::System::Boolean get_value()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEBOOLPARAMETER_GET_VALUE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEBOOLPARAMETER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEBOOLPARAMETER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEBOOLPARAMETER_CLONE_OFFSET))(this);
		}
	};
}
