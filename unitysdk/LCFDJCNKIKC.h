#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class BDMDKEJPPAH;
namespace System { class Random; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LCFDJCNKIKC_BBGKIHGKLEI_OFFSET UNITYSDK_OFFSET(0x13F294B0)
#define LCFDJCNKIKC_EELJLHODMAP_OFFSET UNITYSDK_OFFSET(0x13F295C0)
#define LCFDJCNKIKC_LEHNEKOAGLI_OFFSET UNITYSDK_OFFSET(0x13F29300)
#define LCFDJCNKIKC_NHGHGFLIACK_OFFSET UNITYSDK_OFFSET(0x13F290E0)
#define LCFDJCNKIKC_OICIMCFOMMB_OFFSET UNITYSDK_OFFSET(0x13F293B0)
#define LCFDJCNKIKC_PNODBOPJAMC_OFFSET UNITYSDK_OFFSET(0x13F295B0)
#define LCFDJCNKIKC__CTOR_OFFSET UNITYSDK_OFFSET(0x13F29050)

inline static constexpr unsigned int LCFDJCNKIKC_TypeDefinitionIndex = 43322;

class LCFDJCNKIKC : public ::System::Object
{
public:
	::System::Random* EOGEMOBKLOH; // 0x10
	::BDMDKEJPPAH* EODBJBFIOOK; // 0x18
	::System::Int32 OGPIDPAGOJP; // 0x20
	::System::Int32 _PMALBPPGJGA_k__BackingField; // 0x24

	::System::Void _ctor(::System::Int32 FFDFJCPOLOL, ::BDMDKEJPPAH* MMHHNMOPBMM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::BDMDKEJPPAH*))((::PBYTE)hIl2Cpp + LCFDJCNKIKC__CTOR_OFFSET))(this, FFDFJCPOLOL, MMHHNMOPBMM);
	}

	::System::Boolean NHGHGFLIACK(::System::String* PCNPIHDNAAN, ::System::Int32 OEPKJEENNNP, ::System::Collections::Generic::List_1<::System::Int32>*& FEJJLBIKNNO, ::System::String*& OBLKLFDMGCB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*&, ::System::String*&))((::PBYTE)hIl2Cpp + LCFDJCNKIKC_NHGHGFLIACK_OFFSET))(this, PCNPIHDNAAN, OEPKJEENNNP, FEJJLBIKNNO, OBLKLFDMGCB);
	}

	::System::ValueTuple_2<::System::Collections::Generic::List_1<::System::Int32>*, ::System::String*> OICIMCFOMMB()
	{
		return ((::System::ValueTuple_2<::System::Collections::Generic::List_1<::System::Int32>*, ::System::String*>(*)(::PVOID))((::PBYTE)hIl2Cpp + LCFDJCNKIKC_OICIMCFOMMB_OFFSET))(this);
	}

	::System::Int32 LEHNEKOAGLI(::System::Int32 LBAGIMMCBFD, ::System::String* HMIJOHJADJM)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + LCFDJCNKIKC_LEHNEKOAGLI_OFFSET))(this, LBAGIMMCBFD, HMIJOHJADJM);
	}

	::System::ValueTuple_2<::System::Collections::Generic::List_1<::System::Int32>*, ::System::String*> BBGKIHGKLEI(::System::String* CBBAKBIHINL)
	{
		return ((::System::ValueTuple_2<::System::Collections::Generic::List_1<::System::Int32>*, ::System::String*>(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LCFDJCNKIKC_BBGKIHGKLEI_OFFSET))(this, CBBAKBIHINL);
	}

	::System::Void PNODBOPJAMC(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LCFDJCNKIKC_PNODBOPJAMC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 EELJLHODMAP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCFDJCNKIKC_EELJLHODMAP_OFFSET))(this);
	}
};
