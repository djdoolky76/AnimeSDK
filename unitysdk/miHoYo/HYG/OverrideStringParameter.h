#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/OverrideParameter.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_OVERRIDESTRINGPARAMETER_CLONE_OFFSET UNITYSDK_OFFSET(0xC883740)
#define MIHOYO_HYG_OVERRIDESTRINGPARAMETER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xC883510)
#define MIHOYO_HYG_OVERRIDESTRINGPARAMETER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC883640)
#define MIHOYO_HYG_OVERRIDESTRINGPARAMETER_OVERRIDE_OFFSET UNITYSDK_OFFSET(0xC883550)
#define MIHOYO_HYG_OVERRIDESTRINGPARAMETER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xC883820)
#define MIHOYO_HYG_OVERRIDESTRINGPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0xC883520)
#define MIHOYO_HYG_OVERRIDESTRINGPARAMETER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC883830)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverrideStringParameter_TypeDefinitionIndex = 14630;

	class OverrideStringParameter : public ::miHoYo::HYG::OverrideParameter
	{
	public:
		::System::String* m_Value; // 0x18

		::System::Void _ctor(::System::String* E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDESTRINGPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}

		::System::String* get_value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDESTRINGPARAMETER_GET_VALUE_OFFSET))(this);
		}

		::System::Void Override(::miHoYo::HYG::OverrideParameter* E6781D40B77D276B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::OverrideParameter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDESTRINGPARAMETER_OVERRIDE_OFFSET))(this, E6781D40B77D276B);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDESTRINGPARAMETER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDESTRINGPARAMETER_CLONE_OFFSET))(this);
		}

		::System::Void set_value(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDESTRINGPARAMETER_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDESTRINGPARAMETER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
