#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define EAPODOFJGCF___C_KEEKKADJMHG_OFFSET UNITYSDK_OFFSET(0x16D360B0)
#define EAPODOFJGCF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16D36060)
#define EAPODOFJGCF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16D360A0)

inline static constexpr unsigned int EAPODOFJGCF___c_TypeDefinitionIndex = 39699;

class EAPODOFJGCF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EAPODOFJGCF___c_TypeDefinitionIndex)->GetStaticField(0x485A0);
	}
	static ::System::Action** StaticGet___9__13_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(EAPODOFJGCF___c_TypeDefinitionIndex)->GetStaticField(0x485A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EAPODOFJGCF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAPODOFJGCF___C__CTOR_OFFSET))(this);
	}

	::System::Void KEEKKADJMHG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAPODOFJGCF___C_KEEKKADJMHG_OFFSET))(this);
	}
};
