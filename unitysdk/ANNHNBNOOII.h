#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANNHNBNOOII_ONHOKCCEIHO.h"
#include "unitysdk/ODJKMBOMPGF.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace UnityEngine { class GameObject; }

#define ANNHNBNOOII_DEKJEKMKAII_OFFSET UNITYSDK_OFFSET(0x179D9B60)
#define ANNHNBNOOII_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x179D9800)
#define ANNHNBNOOII_FCAKOEMNKAL_OFFSET UNITYSDK_OFFSET(0x179DA360)
#define ANNHNBNOOII_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x179D99D0)
#define ANNHNBNOOII_FLFOCEAMJDI_OFFSET UNITYSDK_OFFSET(0x179DA050)
#define ANNHNBNOOII_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x179D9B10)
#define ANNHNBNOOII_LADKJNDFEKB_OFFSET UNITYSDK_OFFSET(0x179D99C0)
#define ANNHNBNOOII_LGGHECKAGCP_OFFSET UNITYSDK_OFFSET(0x179DA400)
#define ANNHNBNOOII_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x179D9FC0)
#define ANNHNBNOOII_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x179DA210)
#define ANNHNBNOOII__CTOR_OFFSET UNITYSDK_OFFSET(0x179D97F0)

inline static constexpr unsigned int ANNHNBNOOII_TypeDefinitionIndex = 72722;

class ANNHNBNOOII : public ::System::Object
{
public:
	::System::String* PPALKHMFKGC; // 0x10
	::ODJKMBOMPGF HLMAMMOLAKH; // 0x18
	::System::Action* CBJNDANFJDA; // 0x28
	::System::Func_1<::System::Boolean>* GNMMNGDLPJN; // 0x30
	::UnityEngine::GameObject* GBNDCHFMPDM; // 0x38
	::System::Collections::Generic::IList_1<::System::String*>* KJEJPNPOMPE; // 0x40
	::System::Int32 HJBPMBEJFAM; // 0x48
	::System::UInt32 DHPEMFENGFO; // 0x4C
	::ANNHNBNOOII_ONHOKCCEIHO LDOBBKDGHDB; // 0x50
	::System::Boolean COFMCHAAPIK; // 0x54
	::System::Boolean EOGEMOBKLOH; // 0x55
	::System::Byte _padding0[0x2];
	::System::Single DKOEFDMKOAD; // 0x58
	::System::Single BFDFAMDAPNE; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANNHNBNOOII__CTOR_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANNHNBNOOII_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::String* LADKJNDFEKB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANNHNBNOOII_LADKJNDFEKB_OFFSET))(this);
	}

	static ::ANNHNBNOOII* FCMCFAJKCED(::System::String* CDLJPIFOLGE, ::System::Collections::Generic::IList_1<::System::String*>* LACKMOKJDJF, ::UnityEngine::GameObject* OHHNJPKOPGM, ::System::Single CEOICLKJKIL, ::System::Boolean HPJAJLJEOJL, ::System::Boolean JFBGBNNNCML, ::System::Func_1<::System::Boolean>* CFKIEFBNABH, ::System::Action* MFJDDAMMHLM, ::ODJKMBOMPGF PLJDELIMCLN)
	{
		return ((::ANNHNBNOOII*(*)(::System::String*, ::System::Collections::Generic::IList_1<::System::String*>*, ::UnityEngine::GameObject*, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Func_1<::System::Boolean>*, ::System::Action*, ::ODJKMBOMPGF))((::PBYTE)hIl2Cpp + ANNHNBNOOII_FCMCFAJKCED_OFFSET))(CDLJPIFOLGE, LACKMOKJDJF, OHHNJPKOPGM, CEOICLKJKIL, HPJAJLJEOJL, JFBGBNNNCML, CFKIEFBNABH, MFJDDAMMHLM, PLJDELIMCLN);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANNHNBNOOII_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANNHNBNOOII_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void FLFOCEAMJDI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANNHNBNOOII_FLFOCEAMJDI_OFFSET))(this);
	}

	::System::Void MHPACIPADJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANNHNBNOOII_MHPACIPADJO_OFFSET))(this);
	}

	::System::Void DEKJEKMKAII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANNHNBNOOII_DEKJEKMKAII_OFFSET))(this);
	}

	::System::Void FCAKOEMNKAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANNHNBNOOII_FCAKOEMNKAL_OFFSET))(this);
	}

	::System::Void LGGHECKAGCP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANNHNBNOOII_LGGHECKAGCP_OFFSET))(this);
	}
};
