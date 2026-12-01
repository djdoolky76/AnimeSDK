#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DJBJNHGIMMM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define LDMBHOMOJPB_ABOFDBIIPPO_OFFSET UNITYSDK_OFFSET(0x18923AE0)
#define LDMBHOMOJPB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x189239E0)
#define LDMBHOMOJPB_GBMINAIOMIG_OFFSET UNITYSDK_OFFSET(0x18923C30)
#define LDMBHOMOJPB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18923AD0)
#define LDMBHOMOJPB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18923C20)
#define LDMBHOMOJPB__CTOR_OFFSET UNITYSDK_OFFSET(0x189239D0)

inline static constexpr unsigned int LDMBHOMOJPB_TypeDefinitionIndex = 10432;

class LDMBHOMOJPB : public ::System::Object
{
public:
	::DJBJNHGIMMM PCKGGOHFLAO; // 0x10
	::System::String* CBNGEGANENG; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 BNJIEHFCLGC; // 0x34

	::System::Void _ctor(::DJBJNHGIMMM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DJBJNHGIMMM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LDMBHOMOJPB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDMBHOMOJPB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LDMBHOMOJPB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 ABOFDBIIPPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDMBHOMOJPB_ABOFDBIIPPO_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDMBHOMOJPB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* GBMINAIOMIG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDMBHOMOJPB_GBMINAIOMIG_OFFSET))(this);
	}
};
