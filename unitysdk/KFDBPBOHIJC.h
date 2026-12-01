#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELJLOACDBOG.h"
#include "unitysdk/ELJLOACDBOG_AMBMPNCEKFL.h"

namespace System { class String; }
template <typename T> class IPPLCLPPPNI_1;
template <typename T> class PGMHFOFPNIN_1;

#define KFDBPBOHIJC_APKAOKAPNHL_OFFSET UNITYSDK_OFFSET(0x10B8EF30)
#define KFDBPBOHIJC_CONMALLEICA_OFFSET UNITYSDK_OFFSET(0x10B8F5A0)
#define KFDBPBOHIJC_EFGGJGIAJNE_OFFSET UNITYSDK_OFFSET(0x10B8F1C0)
#define KFDBPBOHIJC_JMMFKFALCDC_OFFSET UNITYSDK_OFFSET(0x10B8F060)
#define KFDBPBOHIJC_NPMKKNOLEGM_OFFSET UNITYSDK_OFFSET(0x10B8F490)
#define KFDBPBOHIJC_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x10B8ED00)
#define KFDBPBOHIJC_OPNNJAKNDEG_OFFSET UNITYSDK_OFFSET(0x10B8F520)
#define KFDBPBOHIJC__CTOR_OFFSET UNITYSDK_OFFSET(0x10B8F050)

inline static constexpr unsigned int KFDBPBOHIJC_TypeDefinitionIndex = 60217;

class KFDBPBOHIJC : public ::ELJLOACDBOG
{
public:
	::PGMHFOFPNIN_1<::System::Int32>* DFPLEMNCGNG; // 0xB0
	::IPPLCLPPPNI_1<::System::Boolean>* KEEMLDLCFCD; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFDBPBOHIJC__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFDBPBOHIJC_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void APKAOKAPNHL(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KFDBPBOHIJC_APKAOKAPNHL_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::String* JMMFKFALCDC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFDBPBOHIJC_JMMFKFALCDC_OFFSET))(this);
	}

	::ELJLOACDBOG_AMBMPNCEKFL EFGGJGIAJNE()
	{
		return ((::ELJLOACDBOG_AMBMPNCEKFL(*)(::PVOID))((::PBYTE)hIl2Cpp + KFDBPBOHIJC_EFGGJGIAJNE_OFFSET))(this);
	}

	::System::Void NPMKKNOLEGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFDBPBOHIJC_NPMKKNOLEGM_OFFSET))(this);
	}

	::System::Void OPNNJAKNDEG(::System::Int32 BONJPKKOKFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KFDBPBOHIJC_OPNNJAKNDEG_OFFSET))(this, BONJPKKOKFK);
	}

	::System::Boolean CONMALLEICA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KFDBPBOHIJC_CONMALLEICA_OFFSET))(this);
	}
};
