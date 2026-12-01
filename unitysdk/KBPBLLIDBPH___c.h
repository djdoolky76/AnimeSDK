#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define KBPBLLIDBPH___C_ALIDNOMECBG_OFFSET UNITYSDK_OFFSET(0x15B40490)
#define KBPBLLIDBPH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15B40440)
#define KBPBLLIDBPH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15B40480)

inline static constexpr unsigned int KBPBLLIDBPH___c_TypeDefinitionIndex = 92053;

class KBPBLLIDBPH___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__11_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(KBPBLLIDBPH___c_TypeDefinitionIndex)->GetStaticField(0x34AA0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KBPBLLIDBPH___c_TypeDefinitionIndex)->GetStaticField(0x34AA8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KBPBLLIDBPH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPBLLIDBPH___C__CTOR_OFFSET))(this);
	}

	::System::Void ALIDNOMECBG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPBLLIDBPH___C_ALIDNOMECBG_OFFSET))(this);
	}
};
