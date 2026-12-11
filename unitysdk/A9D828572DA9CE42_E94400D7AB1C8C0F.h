#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define A9D828572DA9CE42_E94400D7AB1C8C0F_E87BB5644F43839B_OFFSET UNITYSDK_OFFSET(0xB3FDA20)
#define A9D828572DA9CE42_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB3FD9D0)
#define A9D828572DA9CE42_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xB3FDA10)

inline static constexpr unsigned int A9D828572DA9CE42_E94400D7AB1C8C0F_TypeDefinitionIndex = 769;

class A9D828572DA9CE42_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Action** StaticGet_A70028DE362D7DDB()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(A9D828572DA9CE42_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB7C0, 2);
	}
	static ::A9D828572DA9CE42_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::A9D828572DA9CE42_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(A9D828572DA9CE42_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB7C8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A9D828572DA9CE42_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9D828572DA9CE42_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void E87BB5644F43839B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9D828572DA9CE42_E94400D7AB1C8C0F_E87BB5644F43839B_OFFSET))(this);
	}
};
