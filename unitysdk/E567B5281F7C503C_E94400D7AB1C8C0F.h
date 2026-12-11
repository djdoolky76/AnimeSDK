#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

namespace System { template <typename T> class Action_1; }

#define E567B5281F7C503C_E94400D7AB1C8C0F_B83F4E4E331381F6_OFFSET UNITYSDK_OFFSET(0xBBB59C0)
#define E567B5281F7C503C_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xBBB5970)
#define E567B5281F7C503C_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xBBB59B0)

inline static constexpr unsigned int E567B5281F7C503C_E94400D7AB1C8C0F_TypeDefinitionIndex = 10202;

class E567B5281F7C503C_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Action_1<::miHoYo::HYG::VFXHandle>** StaticGet_E11415C0493E80D4()
	{
		return (::System::Action_1<::miHoYo::HYG::VFXHandle>**)Il2CppClass::FromTypeDefinitionIndex(E567B5281F7C503C_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xD008, 2);
	}
	static ::E567B5281F7C503C_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::E567B5281F7C503C_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(E567B5281F7C503C_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xD010, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E567B5281F7C503C_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E567B5281F7C503C_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void B83F4E4E331381F6(::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle))((::PBYTE)hIl2Cpp + E567B5281F7C503C_E94400D7AB1C8C0F_B83F4E4E331381F6_OFFSET))(this, E60C781D5FF2FD9B);
	}
};
