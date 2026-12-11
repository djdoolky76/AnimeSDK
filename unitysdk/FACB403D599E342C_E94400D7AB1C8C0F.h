#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/FireworkShowEndReason.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define FACB403D599E342C_E94400D7AB1C8C0F_EC2C943FD8901DD7_OFFSET UNITYSDK_OFFSET(0xD0DB6B0)
#define FACB403D599E342C_E94400D7AB1C8C0F_EC362DB0A7F21389_OFFSET UNITYSDK_OFFSET(0xD0DB6D0)
#define FACB403D599E342C_E94400D7AB1C8C0F_F3E09A4F718253EF_OFFSET UNITYSDK_OFFSET(0xD0DB6C0)
#define FACB403D599E342C_E94400D7AB1C8C0F_F43FBF512DFF6C8A_OFFSET UNITYSDK_OFFSET(0xD0DB6E0)
#define FACB403D599E342C_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xD0DB660)
#define FACB403D599E342C_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xD0DB6A0)

inline static constexpr unsigned int FACB403D599E342C_E94400D7AB1C8C0F_TypeDefinitionIndex = 17243;

class FACB403D599E342C_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Action_1<::miHoYo::HYG::Entities::FireworkShowEndReason>** StaticGet_A1B4D1013D344A0E()
	{
		return (::System::Action_1<::miHoYo::HYG::Entities::FireworkShowEndReason>**)Il2CppClass::FromTypeDefinitionIndex(FACB403D599E342C_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10690, 2);
	}
	static ::System::Action_1<::System::Boolean>** StaticGet_A298B75142582A95()
	{
		return (::System::Action_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(FACB403D599E342C_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10698, 2);
	}
	static ::FACB403D599E342C_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::FACB403D599E342C_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(FACB403D599E342C_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x106A0, 2);
	}
	static ::System::Action_2<::System::Int32, ::System::Boolean>** StaticGet_B716D2EE8201A487()
	{
		return (::System::Action_2<::System::Int32, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(FACB403D599E342C_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x106A8, 2);
	}
	static ::System::Action_1<::System::Int32>** StaticGet_B88C908E250FCAE3()
	{
		return (::System::Action_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FACB403D599E342C_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x106B0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FACB403D599E342C_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACB403D599E342C_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void EC2C943FD8901DD7(::System::Boolean B28EFE9E33F7D9B3)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FACB403D599E342C_E94400D7AB1C8C0F_EC2C943FD8901DD7_OFFSET))(this, B28EFE9E33F7D9B3);
	}

	::System::Void F3E09A4F718253EF(::miHoYo::HYG::Entities::FireworkShowEndReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::FireworkShowEndReason))((::PBYTE)hIl2Cpp + FACB403D599E342C_E94400D7AB1C8C0F_F3E09A4F718253EF_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void EC362DB0A7F21389(::System::Int32 F86D3233F448614D, ::System::Boolean B28EFE9E33F7D9B3)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + FACB403D599E342C_E94400D7AB1C8C0F_EC362DB0A7F21389_OFFSET))(this, F86D3233F448614D, B28EFE9E33F7D9B3);
	}

	::System::Void F43FBF512DFF6C8A(::System::Int32 F86D3233F448614D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FACB403D599E342C_E94400D7AB1C8C0F_F43FBF512DFF6C8A_OFFSET))(this, F86D3233F448614D);
	}
};
