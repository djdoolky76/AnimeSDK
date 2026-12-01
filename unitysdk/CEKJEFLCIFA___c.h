#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define CEKJEFLCIFA___C_FAAMFNOJBLM_OFFSET UNITYSDK_OFFSET(0x167A0C60)
#define CEKJEFLCIFA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x167A0C10)
#define CEKJEFLCIFA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x167A0C50)

inline static constexpr unsigned int CEKJEFLCIFA___c_TypeDefinitionIndex = 53901;

class CEKJEFLCIFA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CEKJEFLCIFA___c_TypeDefinitionIndex)->GetStaticField(0x4A7C0);
	}
	static ::System::Action** StaticGet___9__12_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(CEKJEFLCIFA___c_TypeDefinitionIndex)->GetStaticField(0x4A7C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CEKJEFLCIFA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEKJEFLCIFA___C__CTOR_OFFSET))(this);
	}

	::System::Void FAAMFNOJBLM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEKJEFLCIFA___C_FAAMFNOJBLM_OFFSET))(this);
	}
};
