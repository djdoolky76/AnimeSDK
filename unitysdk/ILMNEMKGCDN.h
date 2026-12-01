#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ILMNEMKGCDN_CAFFBEECHBP_OFFSET UNITYSDK_OFFSET(0x18B70920)
#define ILMNEMKGCDN_CDOIEANICGF_OFFSET UNITYSDK_OFFSET(0x1C8F43D0)
#define ILMNEMKGCDN_DIEKDJFBHIE_OFFSET UNITYSDK_OFFSET(0x18B70C80)
#define ILMNEMKGCDN_FJBCGNBGHPD_OFFSET UNITYSDK_OFFSET(0x1C8F4460)
#define ILMNEMKGCDN_FKPMBFPIOKJ_OFFSET UNITYSDK_OFFSET(0x1C8F4820)
#define ILMNEMKGCDN_FNHGDFNAHDD_OFFSET UNITYSDK_OFFSET(0x18B70BB0)
#define ILMNEMKGCDN_GHDKABLPMCN_OFFSET UNITYSDK_OFFSET(0x1C8F4660)
#define ILMNEMKGCDN_KKMDCHMGKCE_OFFSET UNITYSDK_OFFSET(0x18B70C00)
#define ILMNEMKGCDN_PBJKBLAPOBA_OFFSET UNITYSDK_OFFSET(0x1C8F45C0)
#define ILMNEMKGCDN__CTOR_OFFSET UNITYSDK_OFFSET(0x18B70800)

inline static constexpr unsigned int ILMNEMKGCDN_TypeDefinitionIndex = 78323;

class ILMNEMKGCDN : public ::System::Object
{
public:
	// static const ::System::String* DPIMPGCADML; // 0x0
	// static const ::System::String* PGFDODFPPAI; // 0x0
	// static const ::System::String* LAPELOKPPCG; // 0x0
	// static const ::System::String* NCFJGACBHAE; // 0x0
	// static const ::System::String* HDAPIBHAFJK; // 0x0
	// static const ::System::String* BNHFLGNCNGE; // 0x0
	// static const ::System::String* JNNDHDDHEHN; // 0x0
	// static const ::System::String* FOFBGBPHHNL; // 0x0
	// static const ::System::Single BOBADILKKHJ; // 0x0
	// static const ::System::Single KKENPPKKOHJ; // 0x0
	::System::Collections::Generic::List_1<::System::UInt32>* JFEFGLHKCLJ; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* APEMDGIFCLP; // 0x18
	::System::Collections::Generic::HashSet_1<::System::UInt32>* HKNKPIPADJI; // 0x20
	::System::Boolean KKPELFGDCOG; // 0x28
	::System::Boolean BJJGDEDBOJD; // 0x29

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILMNEMKGCDN__CTOR_OFFSET))(this);
	}

	static ::System::Void CAFFBEECHBP(::System::String* DFFKPDBHAMJ, ::System::String* IANOEACPCFM)
	{
		return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + ILMNEMKGCDN_CAFFBEECHBP_OFFSET))(DFFKPDBHAMJ, IANOEACPCFM);
	}

	::System::Void FNHGDFNAHDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILMNEMKGCDN_FNHGDFNAHDD_OFFSET))(this);
	}

	::System::Void KKMDCHMGKCE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILMNEMKGCDN_KKMDCHMGKCE_OFFSET))(this);
	}

	::System::Void DIEKDJFBHIE(::System::UInt32 HJCGMCBJIIM, ::System::Single IHJANKKEPFE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + ILMNEMKGCDN_DIEKDJFBHIE_OFFSET))(this, HJCGMCBJIIM, IHJANKKEPFE);
	}

	::System::Void CDOIEANICGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILMNEMKGCDN_CDOIEANICGF_OFFSET))(this);
	}

	::System::Void FJBCGNBGHPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILMNEMKGCDN_FJBCGNBGHPD_OFFSET))(this);
	}

	::System::Void PBJKBLAPOBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILMNEMKGCDN_PBJKBLAPOBA_OFFSET))(this);
	}

	::System::Void GHDKABLPMCN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILMNEMKGCDN_GHDKABLPMCN_OFFSET))(this);
	}

	::System::Void FKPMBFPIOKJ(::System::Boolean IGLKGFEGCEJ, ::System::Single IIJILLBLPPG, ::System::Single JHGDABBDHCO, ::System::Single DJFGHENEPGI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ILMNEMKGCDN_FKPMBFPIOKJ_OFFSET))(this, IGLKGFEGCEJ, IIJILLBLPPG, JHGDABBDHCO, DJFGHENEPGI);
	}
};
