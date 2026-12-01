#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HADIBPICCOB.h"
#include "unitysdk/OLMOHAONIIJ.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DMNEBKFMDGC_2.h"

template <typename T1, typename T2> class CCBIFKHEFHM_2;

#define DHCKLHHIHKN___C_HGOCFOBBHFO_OFFSET UNITYSDK_OFFSET(0x18BAC100)
#define DHCKLHHIHKN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18BAC0B0)
#define DHCKLHHIHKN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18BAC0F0)

inline static constexpr unsigned int DHCKLHHIHKN___c_TypeDefinitionIndex = 58377;

class DHCKLHHIHKN___c : public ::System::Object
{
public:
	static ::CCBIFKHEFHM_2<::OLMOHAONIIJ, ::HADIBPICCOB>** StaticGet___9__3_0()
	{
		return (::CCBIFKHEFHM_2<::OLMOHAONIIJ, ::HADIBPICCOB>**)Il2CppClass::FromTypeDefinitionIndex(DHCKLHHIHKN___c_TypeDefinitionIndex)->GetStaticField(0x46210);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DHCKLHHIHKN___c_TypeDefinitionIndex)->GetStaticField(0x46218);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DHCKLHHIHKN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHCKLHHIHKN___C__CTOR_OFFSET))(this);
	}

	::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB> HGOCFOBBHFO(::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB>& PCFDCCAFEGO, ::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB>& MDIDIAOPKEI, ::System::Single JEPOLGCOENJ)
	{
		return ((::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB>(*)(::PVOID, ::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB>&, ::DMNEBKFMDGC_2<::OLMOHAONIIJ, ::HADIBPICCOB>&, ::System::Single))((::PBYTE)hIl2Cpp + DHCKLHHIHKN___C_HGOCFOBBHFO_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI, JEPOLGCOENJ);
	}
};
