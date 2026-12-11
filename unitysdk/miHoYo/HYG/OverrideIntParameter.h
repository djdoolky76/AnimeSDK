#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/OverrideParameter.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }

#define MIHOYO_HYG_OVERRIDEINTPARAMETER_CLONE_OFFSET UNITYSDK_OFFSET(0xA5D9700)
#define MIHOYO_HYG_OVERRIDEINTPARAMETER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xA5D97E0)
#define MIHOYO_HYG_OVERRIDEINTPARAMETER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA5D9800)
#define MIHOYO_HYG_OVERRIDEINTPARAMETER_OVERRIDE_OFFSET UNITYSDK_OFFSET(0xA5D9610)
#define MIHOYO_HYG_OVERRIDEINTPARAMETER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xA5D97F0)
#define MIHOYO_HYG_OVERRIDEINTPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0xA5D97C0)
#define MIHOYO_HYG_OVERRIDEINTPARAMETER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA5D97D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverrideIntParameter_TypeDefinitionIndex = 2728;

	class OverrideIntParameter : public ::miHoYo::HYG::OverrideParameter
	{
	public:
		::System::Int32 m_Value; // 0x18

		::System::Void _ctor(::System::Int32 E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEINTPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}

		::System::Void Override(::miHoYo::HYG::OverrideParameter* E6781D40B77D276B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::OverrideParameter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEINTPARAMETER_OVERRIDE_OFFSET))(this, E6781D40B77D276B);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEINTPARAMETER_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEINTPARAMETER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 get_value()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEINTPARAMETER_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_value(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEINTPARAMETER_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEINTPARAMETER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
