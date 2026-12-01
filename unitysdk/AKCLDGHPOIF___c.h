#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define AKCLDGHPOIF___C_KDHJBNHEJNJ_OFFSET UNITYSDK_OFFSET(0x15792610)
#define AKCLDGHPOIF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x157925C0)
#define AKCLDGHPOIF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15792600)

inline static constexpr unsigned int AKCLDGHPOIF___c_TypeDefinitionIndex = 41969;

class AKCLDGHPOIF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AKCLDGHPOIF___c_TypeDefinitionIndex)->GetStaticField(0x39560);
	}
	static ::System::Action** StaticGet___9__30_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(AKCLDGHPOIF___c_TypeDefinitionIndex)->GetStaticField(0x39568);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKCLDGHPOIF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCLDGHPOIF___C__CTOR_OFFSET))(this);
	}

	::System::Void KDHJBNHEJNJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCLDGHPOIF___C_KDHJBNHEJNJ_OFFSET))(this);
	}
};
