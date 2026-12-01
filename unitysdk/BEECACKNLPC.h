#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKLAOKBNFED.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define BEECACKNLPC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x190A3090)
#define BEECACKNLPC_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x190A2F50)
#define BEECACKNLPC_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x190A2D30)
#define BEECACKNLPC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190A3190)
#define BEECACKNLPC_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x190A2E40)
#define BEECACKNLPC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x190A3180)
#define BEECACKNLPC__CTOR_OFFSET UNITYSDK_OFFSET(0x190A2D20)

inline static constexpr unsigned int BEECACKNLPC_TypeDefinitionIndex = 9691;

class BEECACKNLPC : public ::System::Object
{
public:
	::MKLAOKBNFED PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* KAFAHOCMOMA; // 0x28
	::System::String* HCGGKAJNPMP; // 0x30
	::System::Byte FAENICJPIJI; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x3C

	::System::Void _ctor(::MKLAOKBNFED PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MKLAOKBNFED, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BEECACKNLPC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEECACKNLPC_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEECACKNLPC_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEECACKNLPC_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEECACKNLPC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEECACKNLPC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BEECACKNLPC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
