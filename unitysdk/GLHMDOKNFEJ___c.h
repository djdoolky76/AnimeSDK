#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define GLHMDOKNFEJ___C_IBKBPMCCPGD_OFFSET UNITYSDK_OFFSET(0x168566B0)
#define GLHMDOKNFEJ___C_KEKLDOGAOAP_OFFSET UNITYSDK_OFFSET(0x168565E0)
#define GLHMDOKNFEJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16856590)
#define GLHMDOKNFEJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x168565D0)

inline static constexpr unsigned int GLHMDOKNFEJ___c_TypeDefinitionIndex = 84251;

class GLHMDOKNFEJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GLHMDOKNFEJ___c_TypeDefinitionIndex)->GetStaticField(0x489A0);
	}
	static ::System::Action** StaticGet___9__0_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(GLHMDOKNFEJ___c_TypeDefinitionIndex)->GetStaticField(0x489A8);
	}
	static ::System::Action** StaticGet___9__0_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(GLHMDOKNFEJ___c_TypeDefinitionIndex)->GetStaticField(0x489B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GLHMDOKNFEJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLHMDOKNFEJ___C__CTOR_OFFSET))(this);
	}

	::System::Void KEKLDOGAOAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLHMDOKNFEJ___C_KEKLDOGAOAP_OFFSET))(this);
	}

	::System::Void IBKBPMCCPGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLHMDOKNFEJ___C_IBKBPMCCPGD_OFFSET))(this);
	}
};
