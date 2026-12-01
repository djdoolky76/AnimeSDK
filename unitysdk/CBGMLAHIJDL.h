#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PHJKJPDGFGC.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class HAIMDEDKGML;
class JCHGBEAKIDD;
class OMNFJHPEFMB;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CBGMLAHIJDL_ACJFIJBIHHN_OFFSET UNITYSDK_OFFSET(0x1424D0C0)
#define CBGMLAHIJDL_EPGKKHNJNFL_OFFSET UNITYSDK_OFFSET(0x1424D4B0)
#define CBGMLAHIJDL_GPOMKPKPCBL_OFFSET UNITYSDK_OFFSET(0x1424BC60)
#define CBGMLAHIJDL_MJDBCJPNBCL_OFFSET UNITYSDK_OFFSET(0x1424B810)
#define CBGMLAHIJDL_NEOJHPJLEJM_1_OFFSET UNITYSDK_OFFSET(0x1424CDE0)
#define CBGMLAHIJDL_NEOJHPJLEJM_OFFSET UNITYSDK_OFFSET(0x1424CD90)
#define CBGMLAHIJDL_OGOPOHJCLBO_OFFSET UNITYSDK_OFFSET(0x1424C160)

inline static constexpr unsigned int CBGMLAHIJDL_TypeDefinitionIndex = 71630;

class CBGMLAHIJDL : public ::System::Object
{
public:
	static ::JCHGBEAKIDD* MJDBCJPNBCL()
	{
		return ((::JCHGBEAKIDD*(*)())((::PBYTE)hIl2Cpp + CBGMLAHIJDL_MJDBCJPNBCL_OFFSET))();
	}

	static ::HAIMDEDKGML* OGOPOHJCLBO(::PHJKJPDGFGC PKHKPBLHCIE, ::System::Int32 JIHDGCFLHGI, ::System::Int32 JGBOHMFJMML)
	{
		return ((::HAIMDEDKGML*(*)(::PHJKJPDGFGC, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CBGMLAHIJDL_OGOPOHJCLBO_OFFSET))(PKHKPBLHCIE, JIHDGCFLHGI, JGBOHMFJMML);
	}

	static ::JCHGBEAKIDD* GPOMKPKPCBL(::PHJKJPDGFGC PKHKPBLHCIE)
	{
		return ((::JCHGBEAKIDD*(*)(::PHJKJPDGFGC))((::PBYTE)hIl2Cpp + CBGMLAHIJDL_GPOMKPKPCBL_OFFSET))(PKHKPBLHCIE);
	}

	static ::System::Collections::Generic::List_1<::HAIMDEDKGML*>* NEOJHPJLEJM(::OMNFJHPEFMB* PHHDCIKMJBO)
	{
		return ((::System::Collections::Generic::List_1<::HAIMDEDKGML*>*(*)(::OMNFJHPEFMB*))((::PBYTE)hIl2Cpp + CBGMLAHIJDL_NEOJHPJLEJM_OFFSET))(PHHDCIKMJBO);
	}

	static ::System::ValueTuple_2<::System::Int32, ::System::Int32> ACJFIJBIHHN(::PHJKJPDGFGC PKHKPBLHCIE)
	{
		return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)(::PHJKJPDGFGC))((::PBYTE)hIl2Cpp + CBGMLAHIJDL_ACJFIJBIHHN_OFFSET))(PKHKPBLHCIE);
	}

	static ::System::Collections::Generic::List_1<::HAIMDEDKGML*>* NEOJHPJLEJM_1(::PHJKJPDGFGC PKHKPBLHCIE, ::System::Int32 LCEPGOEFNCI)
	{
		return ((::System::Collections::Generic::List_1<::HAIMDEDKGML*>*(*)(::PHJKJPDGFGC, ::System::Int32))((::PBYTE)hIl2Cpp + CBGMLAHIJDL_NEOJHPJLEJM_1_OFFSET))(PKHKPBLHCIE, LCEPGOEFNCI);
	}

	static ::System::Collections::Generic::List_1<::System::Object*>* EPGKKHNJNFL(::PHJKJPDGFGC PKHKPBLHCIE, ::System::Int32 BBBGPMLAEJC, ::JCHGBEAKIDD* HFPALBLPPOO)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PHJKJPDGFGC, ::System::Int32, ::JCHGBEAKIDD*))((::PBYTE)hIl2Cpp + CBGMLAHIJDL_EPGKKHNJNFL_OFFSET))(PKHKPBLHCIE, BBBGPMLAEJC, HFPALBLPPOO);
	}
};
