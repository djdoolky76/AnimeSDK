#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define FOBJBAFMFIF___C_EKHMGBOPCKB_OFFSET UNITYSDK_OFFSET(0x1BFD4FF0)
#define FOBJBAFMFIF___C_ENEOAPLKLMP_OFFSET UNITYSDK_OFFSET(0x1BFD4FE0)
#define FOBJBAFMFIF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BFD4F90)
#define FOBJBAFMFIF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFD4FD0)

inline static constexpr unsigned int FOBJBAFMFIF___c_TypeDefinitionIndex = 86486;

class FOBJBAFMFIF___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__3_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(FOBJBAFMFIF___c_TypeDefinitionIndex)->GetStaticField(0x4D9D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FOBJBAFMFIF___c_TypeDefinitionIndex)->GetStaticField(0x4D9D8);
	}
	static ::System::Action** StaticGet___9__13_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(FOBJBAFMFIF___c_TypeDefinitionIndex)->GetStaticField(0x4D9E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FOBJBAFMFIF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOBJBAFMFIF___C__CTOR_OFFSET))(this);
	}

	::System::Void ENEOAPLKLMP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOBJBAFMFIF___C_ENEOAPLKLMP_OFFSET))(this);
	}

	::System::Void EKHMGBOPCKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOBJBAFMFIF___C_EKHMGBOPCKB_OFFSET))(this);
	}
};
