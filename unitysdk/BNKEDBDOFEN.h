#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNPHOFGENFH.h"

class OMAEGAOCBAK;
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5> class Func_5; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BNKEDBDOFEN_BJFKBMPJBGI_OFFSET UNITYSDK_OFFSET(0x15408440)
#define BNKEDBDOFEN_DOFDGLPFMKD_OFFSET UNITYSDK_OFFSET(0x15408B50)
#define BNKEDBDOFEN_HMHEGPBIHBL_OFFSET UNITYSDK_OFFSET(0x15408B00)
#define BNKEDBDOFEN_JKPPHKMODHF_OFFSET UNITYSDK_OFFSET(0x15408B60)
#define BNKEDBDOFEN_LBAFAJODGDJ_OFFSET UNITYSDK_OFFSET(0x15408AF0)
#define BNKEDBDOFEN_MIGGKCKPLPP_OFFSET UNITYSDK_OFFSET(0x15408470)
#define BNKEDBDOFEN_MNLPFCOIBAB_OFFSET UNITYSDK_OFFSET(0x15408450)
#define BNKEDBDOFEN__CTOR_OFFSET UNITYSDK_OFFSET(0x154083D0)

inline static constexpr unsigned int BNKEDBDOFEN_TypeDefinitionIndex = 85646;

class BNKEDBDOFEN : public ::PNPHOFGENFH
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* BCFOEJOEHAA; // 0x18
	::System::Func_5<::OMAEGAOCBAK*, ::System::Collections::Generic::IReadOnlyList_1<::OMAEGAOCBAK*>*, ::System::Int32, ::System::Int32, ::System::Boolean>* HACBPFGPLLJ; // 0x20
	::System::Int32 _NADEFCAJPMK_k__BackingField; // 0x28
	::System::Int32 _HAKAHLCIKID_k__BackingField; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNKEDBDOFEN__CTOR_OFFSET))(this);
	}

	::System::Void BJFKBMPJBGI(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BNKEDBDOFEN_BJFKBMPJBGI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 MNLPFCOIBAB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNKEDBDOFEN_MNLPFCOIBAB_OFFSET))(this);
	}

	::System::Void MIGGKCKPLPP(::System::Collections::Generic::IReadOnlyList_1<::OMAEGAOCBAK*>* BAOHAILCMHP, ::System::Collections::Generic::List_1<::System::Int32>* MHNOMDPHLOE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::OMAEGAOCBAK*>*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + BNKEDBDOFEN_MIGGKCKPLPP_OFFSET))(this, BAOHAILCMHP, MHNOMDPHLOE);
	}

	::System::Int32 LBAFAJODGDJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNKEDBDOFEN_LBAFAJODGDJ_OFFSET))(this);
	}

	::System::Void HMHEGPBIHBL(::System::Func_5<::OMAEGAOCBAK*, ::System::Collections::Generic::IReadOnlyList_1<::OMAEGAOCBAK*>*, ::System::Int32, ::System::Int32, ::System::Boolean>* CJDPLBAFDFG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_5<::OMAEGAOCBAK*, ::System::Collections::Generic::IReadOnlyList_1<::OMAEGAOCBAK*>*, ::System::Int32, ::System::Int32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + BNKEDBDOFEN_HMHEGPBIHBL_OFFSET))(this, CJDPLBAFDFG);
	}

	::System::Void DOFDGLPFMKD(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BNKEDBDOFEN_DOFDGLPFMKD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 JKPPHKMODHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNKEDBDOFEN_JKPPHKMODHF_OFFSET))(this);
	}
};
