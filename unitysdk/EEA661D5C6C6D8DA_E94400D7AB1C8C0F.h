#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

namespace System { template <typename T> class Action_1; }

#define EEA661D5C6C6D8DA_E94400D7AB1C8C0F_A929932651349E03_OFFSET UNITYSDK_OFFSET(0xCBC2880)
#define EEA661D5C6C6D8DA_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xCBC2830)
#define EEA661D5C6C6D8DA_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xCBC2870)

inline static constexpr unsigned int EEA661D5C6C6D8DA_E94400D7AB1C8C0F_TypeDefinitionIndex = 15572;

class EEA661D5C6C6D8DA_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::EEA661D5C6C6D8DA_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::EEA661D5C6C6D8DA_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(EEA661D5C6C6D8DA_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10088, 2);
	}
	static ::System::Action_1<::miHoYo::HYG::VFXHandle>** StaticGet_EFC3298D4B55B185()
	{
		return (::System::Action_1<::miHoYo::HYG::VFXHandle>**)Il2CppClass::FromTypeDefinitionIndex(EEA661D5C6C6D8DA_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10090, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EEA661D5C6C6D8DA_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEA661D5C6C6D8DA_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void A929932651349E03(::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle))((::PBYTE)hIl2Cpp + EEA661D5C6C6D8DA_E94400D7AB1C8C0F_A929932651349E03_OFFSET))(this, E60C781D5FF2FD9B);
	}
};
