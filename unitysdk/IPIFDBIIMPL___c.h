#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define IPIFDBIIMPL___C_JIANMCIGDAC_OFFSET UNITYSDK_OFFSET(0x16702340)
#define IPIFDBIIMPL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x167022F0)
#define IPIFDBIIMPL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16702330)

inline static constexpr unsigned int IPIFDBIIMPL___c_TypeDefinitionIndex = 96149;

class IPIFDBIIMPL___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__13_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(IPIFDBIIMPL___c_TypeDefinitionIndex)->GetStaticField(0x50970);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IPIFDBIIMPL___c_TypeDefinitionIndex)->GetStaticField(0x50978);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IPIFDBIIMPL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIFDBIIMPL___C__CTOR_OFFSET))(this);
	}

	::System::Void JIANMCIGDAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIFDBIIMPL___C_JIANMCIGDAC_OFFSET))(this);
	}
};
