#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define GECHCABHLAM___C_NCFOGLKMHPA_OFFSET UNITYSDK_OFFSET(0x16078000)
#define GECHCABHLAM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16077FB0)
#define GECHCABHLAM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16077FF0)

inline static constexpr unsigned int GECHCABHLAM___c_TypeDefinitionIndex = 39841;

class GECHCABHLAM___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__6_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(GECHCABHLAM___c_TypeDefinitionIndex)->GetStaticField(0x4DA00);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GECHCABHLAM___c_TypeDefinitionIndex)->GetStaticField(0x4DA08);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GECHCABHLAM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GECHCABHLAM___C__CTOR_OFFSET))(this);
	}

	::System::Void NCFOGLKMHPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GECHCABHLAM___C_NCFOGLKMHPA_OFFSET))(this);
	}
};
