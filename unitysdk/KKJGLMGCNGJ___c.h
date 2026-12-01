#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NICDLBCBAOA;
namespace System { class Action; }
namespace System { template <typename T> class Comparison_1; }

#define KKJGLMGCNGJ___C_AAMFNBPOGDH_OFFSET UNITYSDK_OFFSET(0x1839D5A0)
#define KKJGLMGCNGJ___C_FLLMGDPHCKE_OFFSET UNITYSDK_OFFSET(0x1839D000)
#define KKJGLMGCNGJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1839CFB0)
#define KKJGLMGCNGJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1839CFF0)

inline static constexpr unsigned int KKJGLMGCNGJ___c_TypeDefinitionIndex = 96725;

class KKJGLMGCNGJ___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::NICDLBCBAOA*>** StaticGet___9__17_0()
	{
		return (::System::Comparison_1<::NICDLBCBAOA*>**)Il2CppClass::FromTypeDefinitionIndex(KKJGLMGCNGJ___c_TypeDefinitionIndex)->GetStaticField(0x54F90);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KKJGLMGCNGJ___c_TypeDefinitionIndex)->GetStaticField(0x54F98);
	}
	static ::System::Action** StaticGet___9__24_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(KKJGLMGCNGJ___c_TypeDefinitionIndex)->GetStaticField(0x54FA0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KKJGLMGCNGJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJGLMGCNGJ___C__CTOR_OFFSET))(this);
	}

	::System::Int32 FLLMGDPHCKE(::NICDLBCBAOA* PCFDCCAFEGO, ::NICDLBCBAOA* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::NICDLBCBAOA*, ::NICDLBCBAOA*))((::PBYTE)hIl2Cpp + KKJGLMGCNGJ___C_FLLMGDPHCKE_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Void AAMFNBPOGDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJGLMGCNGJ___C_AAMFNBPOGDH_OFFSET))(this);
	}
};
