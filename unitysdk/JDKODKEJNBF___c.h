#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FPGNMBHKNMF;
namespace System { template <typename T> class Comparison_1; }

#define JDKODKEJNBF___C_BGPCBMKMMLF_OFFSET UNITYSDK_OFFSET(0x14C22680)
#define JDKODKEJNBF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C22630)
#define JDKODKEJNBF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14C22670)

inline static constexpr unsigned int JDKODKEJNBF___c_TypeDefinitionIndex = 43698;

class JDKODKEJNBF___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::FPGNMBHKNMF*>** StaticGet___9__19_0()
	{
		return (::System::Comparison_1<::FPGNMBHKNMF*>**)Il2CppClass::FromTypeDefinitionIndex(JDKODKEJNBF___c_TypeDefinitionIndex)->GetStaticField(0x4F500);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JDKODKEJNBF___c_TypeDefinitionIndex)->GetStaticField(0x4F508);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JDKODKEJNBF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDKODKEJNBF___C__CTOR_OFFSET))(this);
	}

	::System::Int32 BGPCBMKMMLF(::FPGNMBHKNMF* PCFDCCAFEGO, ::FPGNMBHKNMF* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::FPGNMBHKNMF*, ::FPGNMBHKNMF*))((::PBYTE)hIl2Cpp + JDKODKEJNBF___C_BGPCBMKMMLF_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
