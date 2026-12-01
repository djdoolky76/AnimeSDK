#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define JNOKNFCAFPJ___C_OCNJCLMDGGM_OFFSET UNITYSDK_OFFSET(0x17891D60)
#define JNOKNFCAFPJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17891D10)
#define JNOKNFCAFPJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17891D50)

inline static constexpr unsigned int JNOKNFCAFPJ___c_TypeDefinitionIndex = 54341;

class JNOKNFCAFPJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JNOKNFCAFPJ___c_TypeDefinitionIndex)->GetStaticField(0x4DD70);
	}
	static ::System::Action** StaticGet___9__9_11()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(JNOKNFCAFPJ___c_TypeDefinitionIndex)->GetStaticField(0x4DD78);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JNOKNFCAFPJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNOKNFCAFPJ___C__CTOR_OFFSET))(this);
	}

	::System::Void OCNJCLMDGGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNOKNFCAFPJ___C_OCNJCLMDGGM_OFFSET))(this);
	}
};
