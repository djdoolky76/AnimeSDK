#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define HJGNAFEJPCP___C_FBDLCNIPOMN_OFFSET UNITYSDK_OFFSET(0x16973F50)
#define HJGNAFEJPCP___C_FDAFCMBDPOL_OFFSET UNITYSDK_OFFSET(0x16973D80)
#define HJGNAFEJPCP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16973D30)
#define HJGNAFEJPCP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16973D70)

inline static constexpr unsigned int HJGNAFEJPCP___c_TypeDefinitionIndex = 94997;

class HJGNAFEJPCP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HJGNAFEJPCP___c_TypeDefinitionIndex)->GetStaticField(0x3AAC0);
	}
	static ::System::Action** StaticGet___9__18_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(HJGNAFEJPCP___c_TypeDefinitionIndex)->GetStaticField(0x3AAC8);
	}
	static ::System::Action** StaticGet___9__18_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(HJGNAFEJPCP___c_TypeDefinitionIndex)->GetStaticField(0x3AAD0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HJGNAFEJPCP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJGNAFEJPCP___C__CTOR_OFFSET))(this);
	}

	::System::Void FDAFCMBDPOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJGNAFEJPCP___C_FDAFCMBDPOL_OFFSET))(this);
	}

	::System::Void FBDLCNIPOMN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJGNAFEJPCP___C_FBDLCNIPOMN_OFFSET))(this);
	}
};
