#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHLGJMFCDJF.h"
#include "unitysdk/LEFOMHDHNKN.h"
#include "unitysdk/PFHGNGKELGN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GMJKBHADBLC_CEFJLIDJJBE_OFFSET UNITYSDK_OFFSET(0x18D34260)
#define GMJKBHADBLC_DFGEJHLAEBE_OFFSET UNITYSDK_OFFSET(0x18D34720)
#define GMJKBHADBLC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18D34170)
#define GMJKBHADBLC_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x18D34030)
#define GMJKBHADBLC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18D33D10)
#define GMJKBHADBLC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18D33D00)
#define GMJKBHADBLC_OEKHKCNPPHP_OFFSET UNITYSDK_OFFSET(0x18D344C0)
#define GMJKBHADBLC_PJMBBICEMFD_OFFSET UNITYSDK_OFFSET(0x18D33D20)
#define GMJKBHADBLC__CTOR_OFFSET UNITYSDK_OFFSET(0x18D33CF0)

inline static constexpr unsigned int GMJKBHADBLC_TypeDefinitionIndex = 17878;

class GMJKBHADBLC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::LEFOMHDHNKN>* GBCNJPLLHNL; // 0x10
	::AHLGJMFCDJF PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Collections::Generic::List_1<::System::String*>* POIBHIGFHFN; // 0x30
	::System::Collections::Generic::List_1<::PFHGNGKELGN>* AFKPBGOFBGE; // 0x38
	::System::Collections::Generic::List_1<::System::String*>* IDIFCDDFFFJ; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x48
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x49
	::System::Byte FAENICJPIJI; // 0x4A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x4C

	::System::Void _ctor(::AHLGJMFCDJF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AHLGJMFCDJF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GMJKBHADBLC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJKBHADBLC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GMJKBHADBLC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::LEFOMHDHNKN>* PJMBBICEMFD()
	{
		return ((::System::Collections::Generic::List_1<::LEFOMHDHNKN>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJKBHADBLC_PJMBBICEMFD_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJKBHADBLC_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJKBHADBLC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* CEFJLIDJJBE()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJKBHADBLC_CEFJLIDJJBE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* OEKHKCNPPHP()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJKBHADBLC_OEKHKCNPPHP_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::PFHGNGKELGN>* DFGEJHLAEBE()
	{
		return ((::System::Collections::Generic::List_1<::PFHGNGKELGN>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJKBHADBLC_DFGEJHLAEBE_OFFSET))(this);
	}
};
