#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELJLOACDBOG.h"
#include "unitysdk/ELJLOACDBOG_AMBMPNCEKFL.h"

namespace System { class String; }
template <typename T> class IPPLCLPPPNI_1;
template <typename T> class PGMHFOFPNIN_1;

#define FNNPMBNPAJO_APKAOKAPNHL_OFFSET UNITYSDK_OFFSET(0x14069BA0)
#define FNNPMBNPAJO_CONMALLEICA_OFFSET UNITYSDK_OFFSET(0x1406A210)
#define FNNPMBNPAJO_EFGGJGIAJNE_OFFSET UNITYSDK_OFFSET(0x14069EC0)
#define FNNPMBNPAJO_JMMFKFALCDC_OFFSET UNITYSDK_OFFSET(0x14069CD0)
#define FNNPMBNPAJO_NPMKKNOLEGM_OFFSET UNITYSDK_OFFSET(0x14069E30)
#define FNNPMBNPAJO_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x14069970)
#define FNNPMBNPAJO_OPNNJAKNDEG_OFFSET UNITYSDK_OFFSET(0x1406A190)
#define FNNPMBNPAJO__CTOR_OFFSET UNITYSDK_OFFSET(0x14069CC0)

inline static constexpr unsigned int FNNPMBNPAJO_TypeDefinitionIndex = 91022;

class FNNPMBNPAJO : public ::ELJLOACDBOG
{
public:
	::IPPLCLPPPNI_1<::System::Boolean>* KEEMLDLCFCD; // 0xB0
	::PGMHFOFPNIN_1<::System::Int32>* DFPLEMNCGNG; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNNPMBNPAJO__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNNPMBNPAJO_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void APKAOKAPNHL(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FNNPMBNPAJO_APKAOKAPNHL_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::String* JMMFKFALCDC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNNPMBNPAJO_JMMFKFALCDC_OFFSET))(this);
	}

	::System::Void NPMKKNOLEGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNNPMBNPAJO_NPMKKNOLEGM_OFFSET))(this);
	}

	::ELJLOACDBOG_AMBMPNCEKFL EFGGJGIAJNE()
	{
		return ((::ELJLOACDBOG_AMBMPNCEKFL(*)(::PVOID))((::PBYTE)hIl2Cpp + FNNPMBNPAJO_EFGGJGIAJNE_OFFSET))(this);
	}

	::System::Void OPNNJAKNDEG(::System::Int32 BONJPKKOKFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FNNPMBNPAJO_OPNNJAKNDEG_OFFSET))(this, BONJPKKOKFK);
	}

	::System::Boolean CONMALLEICA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNNPMBNPAJO_CONMALLEICA_OFFSET))(this);
	}
};
