#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FABBLDLBKPD_PKJEBKAPPDG.h"

#define FABBLDLBKPD___C_JIJEIEIHJLG_OFFSET UNITYSDK_OFFSET(0x19BB00A0)
#define FABBLDLBKPD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19BB0050)
#define FABBLDLBKPD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19BB0090)

inline static constexpr unsigned int FABBLDLBKPD___c_TypeDefinitionIndex = 94711;

class FABBLDLBKPD___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FABBLDLBKPD___c_TypeDefinitionIndex)->GetStaticField(0x3A590);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FABBLDLBKPD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FABBLDLBKPD___C__CTOR_OFFSET))(this);
	}

	::System::Int32 JIJEIEIHJLG(::FABBLDLBKPD_PKJEBKAPPDG PCFDCCAFEGO, ::FABBLDLBKPD_PKJEBKAPPDG MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::FABBLDLBKPD_PKJEBKAPPDG, ::FABBLDLBKPD_PKJEBKAPPDG))((::PBYTE)hIl2Cpp + FABBLDLBKPD___C_JIJEIEIHJLG_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
