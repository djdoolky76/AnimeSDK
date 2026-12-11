#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define E7562A23C7FE498C_E94400D7AB1C8C0F_E2E2F7F7B8ADE368_OFFSET UNITYSDK_OFFSET(0xB5C7480)
#define E7562A23C7FE498C_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB5C7430)
#define E7562A23C7FE498C_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xB5C7470)

inline static constexpr unsigned int E7562A23C7FE498C_E94400D7AB1C8C0F_TypeDefinitionIndex = 8073;

class E7562A23C7FE498C_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::E7562A23C7FE498C_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::E7562A23C7FE498C_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(E7562A23C7FE498C_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC708, 2);
	}
	static ::System::Action_1<::System::String*>** StaticGet_ADCB5DEC4DDBB44D()
	{
		return (::System::Action_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(E7562A23C7FE498C_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xC710, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E7562A23C7FE498C_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7562A23C7FE498C_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void E2E2F7F7B8ADE368(::System::String* F5A00129B31EBC0C)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E7562A23C7FE498C_E94400D7AB1C8C0F_E2E2F7F7B8ADE368_OFFSET))(this, F5A00129B31EBC0C);
	}
};
