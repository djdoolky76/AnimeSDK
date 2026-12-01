#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBMMNEBIKCH.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DHLCBOICKFL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ACHNDGNCMIG_GBBBLFOPNLM_NADIOAFAMEB_OFFSET UNITYSDK_OFFSET(0x14C28480)
#define ACHNDGNCMIG_GBBBLFOPNLM__CTOR_OFFSET UNITYSDK_OFFSET(0x14C28400)

inline static constexpr unsigned int ACHNDGNCMIG_GBBBLFOPNLM_TypeDefinitionIndex = 87416;

class ACHNDGNCMIG_GBBBLFOPNLM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::DHLCBOICKFL*>* MJMHCFENGNE; // 0x10
	::UnityEngine::Vector3 CPMPJPMLDEK; // 0x18
	::System::Int32 GFFMHPMPOKP; // 0x24
	::DBMMNEBIKCH JNFHIPHMGBD; // 0x28
	::System::Int32 HKCECHLFECN; // 0x2C
	::UnityEngine::Vector3 LHCBBLIBCLL; // 0x30
	::System::Nullable_1<::System::Object*> ANCPMLOFEAB; // 0x3C
	::System::Byte _padding0[0x4];
	::System::Int32 CPHJOACCOKO; // 0x48
	::System::Boolean MGCJNKJAEPA; // 0x4C
	::System::Byte _padding1[0x3];
	::System::Single BFFGCALCJDF; // 0x50

	::System::Void _ctor(::System::Int32 NPEBDKCKMOI, ::System::Int32 GOPGFMPGLAA, ::UnityEngine::Vector3 OCLILJMNLLF, ::DBMMNEBIKCH MIBEGCMEBAF, ::UnityEngine::Vector3 LIAKPCCGNHN, ::System::Single KOJOGEIJCOL, ::System::Boolean HFNJIODCBFM, ::System::Int32 HKCECHLFECN, ::System::Nullable_1<::System::Object*> ANCPMLOFEAB, ::System::Collections::Generic::List_1<::DHLCBOICKFL*>* MJMHCFENGNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3, ::DBMMNEBIKCH, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, ::System::Int32, ::System::Nullable_1<::System::Object*>, ::System::Collections::Generic::List_1<::DHLCBOICKFL*>*))((::PBYTE)hIl2Cpp + ACHNDGNCMIG_GBBBLFOPNLM__CTOR_OFFSET))(this, NPEBDKCKMOI, GOPGFMPGLAA, OCLILJMNLLF, MIBEGCMEBAF, LIAKPCCGNHN, KOJOGEIJCOL, HFNJIODCBFM, HKCECHLFECN, ANCPMLOFEAB, MJMHCFENGNE);
	}

	::System::Void NADIOAFAMEB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHNDGNCMIG_GBBBLFOPNLM_NADIOAFAMEB_OFFSET))(this);
	}
};
