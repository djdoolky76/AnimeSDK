#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define DAIOPBANLIE___C_KLNMANMIGNH_OFFSET UNITYSDK_OFFSET(0x15B923C0)
#define DAIOPBANLIE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15B92370)
#define DAIOPBANLIE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15B923B0)

inline static constexpr unsigned int DAIOPBANLIE___c_TypeDefinitionIndex = 80081;

class DAIOPBANLIE___c : public ::System::Object
{
public:
	static ::System::Action_1<::System::Boolean>** StaticGet___9__131_0()
	{
		return (::System::Action_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(DAIOPBANLIE___c_TypeDefinitionIndex)->GetStaticField(0x4A850);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DAIOPBANLIE___c_TypeDefinitionIndex)->GetStaticField(0x4A858);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DAIOPBANLIE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAIOPBANLIE___C__CTOR_OFFSET))(this);
	}

	::System::Void KLNMANMIGNH(::System::Boolean ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DAIOPBANLIE___C_KLNMANMIGNH_OFFSET))(this, ONFHHJELJBN);
	}
};
