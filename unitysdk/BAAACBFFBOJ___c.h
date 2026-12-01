#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PMDCCLGFEBD;
namespace System { template <typename T> class Comparison_1; }

#define BAAACBFFBOJ___C_DMALEAICOCL_OFFSET UNITYSDK_OFFSET(0x14586690)
#define BAAACBFFBOJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14586640)
#define BAAACBFFBOJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14586680)

inline static constexpr unsigned int BAAACBFFBOJ___c_TypeDefinitionIndex = 10855;

class BAAACBFFBOJ___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::PMDCCLGFEBD*>** StaticGet___9__14_0()
	{
		return (::System::Comparison_1<::PMDCCLGFEBD*>**)Il2CppClass::FromTypeDefinitionIndex(BAAACBFFBOJ___c_TypeDefinitionIndex)->GetStaticField(0x7720);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BAAACBFFBOJ___c_TypeDefinitionIndex)->GetStaticField(0x7728);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BAAACBFFBOJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAAACBFFBOJ___C__CTOR_OFFSET))(this);
	}

	::System::Int32 DMALEAICOCL(::PMDCCLGFEBD* PCFDCCAFEGO, ::PMDCCLGFEBD* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::PMDCCLGFEBD*, ::PMDCCLGFEBD*))((::PBYTE)hIl2Cpp + BAAACBFFBOJ___C_DMALEAICOCL_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
