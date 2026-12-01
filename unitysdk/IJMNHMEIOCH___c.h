#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define IJMNHMEIOCH___C_JJKGKKHLKJL_OFFSET UNITYSDK_OFFSET(0x13C776F0)
#define IJMNHMEIOCH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C776A0)
#define IJMNHMEIOCH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13C776E0)

inline static constexpr unsigned int IJMNHMEIOCH___c_TypeDefinitionIndex = 84298;

class IJMNHMEIOCH___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IJMNHMEIOCH___c_TypeDefinitionIndex)->GetStaticField(0x43FA0);
	}
	static ::System::Action** StaticGet___9__22_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(IJMNHMEIOCH___c_TypeDefinitionIndex)->GetStaticField(0x43FA8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IJMNHMEIOCH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJMNHMEIOCH___C__CTOR_OFFSET))(this);
	}

	::System::Void JJKGKKHLKJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJMNHMEIOCH___C_JJKGKKHLKJL_OFFSET))(this);
	}
};
