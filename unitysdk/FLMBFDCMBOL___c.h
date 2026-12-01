#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FJHAKFIIBII;
namespace System { template <typename T> class Comparison_1; }

#define FLMBFDCMBOL___C_MJLAMOGBOJN_OFFSET UNITYSDK_OFFSET(0x13BD2A60)
#define FLMBFDCMBOL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13BD2A10)
#define FLMBFDCMBOL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13BD2A50)

inline static constexpr unsigned int FLMBFDCMBOL___c_TypeDefinitionIndex = 52123;

class FLMBFDCMBOL___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::FJHAKFIIBII*>** StaticGet___9__14_0()
	{
		return (::System::Comparison_1<::FJHAKFIIBII*>**)Il2CppClass::FromTypeDefinitionIndex(FLMBFDCMBOL___c_TypeDefinitionIndex)->GetStaticField(0x40FA0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FLMBFDCMBOL___c_TypeDefinitionIndex)->GetStaticField(0x40FA8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FLMBFDCMBOL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLMBFDCMBOL___C__CTOR_OFFSET))(this);
	}

	::System::Int32 MJLAMOGBOJN(::FJHAKFIIBII* PCFDCCAFEGO, ::FJHAKFIIBII* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::FJHAKFIIBII*, ::FJHAKFIIBII*))((::PBYTE)hIl2Cpp + FLMBFDCMBOL___C_MJLAMOGBOJN_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
