#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBNJGJDFOIG.h"
#include "unitysdk/MBEJEDDNLOH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define APICAGKJKNI_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x19014D60)
#define APICAGKJKNI_BBIGJMGAJCI_OFFSET UNITYSDK_OFFSET(0x19014590)
#define APICAGKJKNI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x19014C70)
#define APICAGKJKNI_DPGAEDAHBOA_OFFSET UNITYSDK_OFFSET(0x19014EA0)
#define APICAGKJKNI_FLFBGHNADEG_OFFSET UNITYSDK_OFFSET(0x190146D0)
#define APICAGKJKNI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190149D0)
#define APICAGKJKNI_KNDABEFIEPA_OFFSET UNITYSDK_OFFSET(0x190149E0)
#define APICAGKJKNI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x19014B20)
#define APICAGKJKNI_NPOLFNPKILE_OFFSET UNITYSDK_OFFSET(0x19014B30)
#define APICAGKJKNI__CTOR_OFFSET UNITYSDK_OFFSET(0x19014580)

inline static constexpr unsigned int APICAGKJKNI_TypeDefinitionIndex = 12760;

class APICAGKJKNI : public ::System::Object
{
public:
	::DBNJGJDFOIG PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::MBEJEDDNLOH>* ABCKOOIMCBD; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 NCGJELLBIPC; // 0x30
	::System::Int32 AEEHIJOGEJP; // 0x34
	::System::Byte FAENICJPIJI; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 NFIFLGGCEGM; // 0x3C
	::System::Int32 FOBAFNIILAA; // 0x40
	::System::Int32 ECEBOOMAFPB; // 0x44

	::System::Void _ctor(::DBNJGJDFOIG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DBNJGJDFOIG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + APICAGKJKNI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 BBIGJMGAJCI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APICAGKJKNI_BBIGJMGAJCI_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MBEJEDDNLOH>* FLFBGHNADEG()
	{
		return ((::System::Collections::Generic::List_1<::MBEJEDDNLOH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + APICAGKJKNI_FLFBGHNADEG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + APICAGKJKNI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 KNDABEFIEPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APICAGKJKNI_KNDABEFIEPA_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APICAGKJKNI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 NPOLFNPKILE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APICAGKJKNI_NPOLFNPKILE_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APICAGKJKNI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APICAGKJKNI_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Int32 DPGAEDAHBOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APICAGKJKNI_DPGAEDAHBOA_OFFSET))(this);
	}
};
