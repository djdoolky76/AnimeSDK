#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OFNHFMPCHCB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KBOABEFHAFB_CLIGJCPKDGF_OFFSET UNITYSDK_OFFSET(0x18253B80)
#define KBOABEFHAFB_CMCIJHOKEAM_OFFSET UNITYSDK_OFFSET(0x18253580)
#define KBOABEFHAFB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18253800)
#define KBOABEFHAFB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18253570)
#define KBOABEFHAFB_JCHDHGDENJN_OFFSET UNITYSDK_OFFSET(0x18253A40)
#define KBOABEFHAFB_KAMKEKJFMKK_OFFSET UNITYSDK_OFFSET(0x182538F0)
#define KBOABEFHAFB_KEPJLFMNECE_OFFSET UNITYSDK_OFFSET(0x18253430)
#define KBOABEFHAFB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18253A30)
#define KBOABEFHAFB_NBKFKBLJFPM_OFFSET UNITYSDK_OFFSET(0x182536C0)
#define KBOABEFHAFB__CTOR_OFFSET UNITYSDK_OFFSET(0x18253420)

inline static constexpr unsigned int KBOABEFHAFB_TypeDefinitionIndex = 13596;

class KBOABEFHAFB : public ::System::Object
{
public:
	::OFNHFMPCHCB PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* LENCIFAPNJM; // 0x28
	::System::Int32 CCNBGECIBPN; // 0x30
	::System::Int32 LDJEKIGIBMA; // 0x34
	::System::Int32 GOJBAJHPCKM; // 0x38
	::System::Int32 NGMFDPNPPAJ; // 0x3C
	::System::Int32 FPIEHPCCNNK; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x44
	::System::Byte FAENICJPIJI; // 0x45
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x46
	::System::Byte _padding0[0x1];
	::System::Int32 AJNHMBKMELF; // 0x48

	::System::Void _ctor(::OFNHFMPCHCB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OFNHFMPCHCB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KBOABEFHAFB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 KEPJLFMNECE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOABEFHAFB_KEPJLFMNECE_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KBOABEFHAFB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 CMCIJHOKEAM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOABEFHAFB_CMCIJHOKEAM_OFFSET))(this);
	}

	::System::Int32 NBKFKBLJFPM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOABEFHAFB_NBKFKBLJFPM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOABEFHAFB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 KAMKEKJFMKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOABEFHAFB_KAMKEKJFMKK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOABEFHAFB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 JCHDHGDENJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOABEFHAFB_JCHDHGDENJN_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CLIGJCPKDGF()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOABEFHAFB_CLIGJCPKDGF_OFFSET))(this);
	}
};
