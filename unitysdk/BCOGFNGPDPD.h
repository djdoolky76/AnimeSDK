#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDOMGJBODOH.h"
#include "unitysdk/MBEJEDDNLOH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BCOGFNGPDPD_CCKGHCHMMAM_OFFSET UNITYSDK_OFFSET(0x190A1F50)
#define BCOGFNGPDPD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x190A1B50)
#define BCOGFNGPDPD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190A1C40)
#define BCOGFNGPDPD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x190A2330)
#define BCOGFNGPDPD_NDAOICMCMCO_OFFSET UNITYSDK_OFFSET(0x190A1C50)
#define BCOGFNGPDPD_OCBPGJBPENA_OFFSET UNITYSDK_OFFSET(0x190A2220)
#define BCOGFNGPDPD__CTOR_OFFSET UNITYSDK_OFFSET(0x190A1B40)

inline static constexpr unsigned int BCOGFNGPDPD_TypeDefinitionIndex = 13360;

class BCOGFNGPDPD : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MBEJEDDNLOH>* AJFBDLKFIMI; // 0x10
	::System::String* KKJABKAFCJG; // 0x18
	::FDOMGJBODOH PCKGGOHFLAO; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* CMOFKPCIMIM; // 0x30
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x40
	::System::Byte FAENICJPIJI; // 0x41
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x42

	::System::Void _ctor(::FDOMGJBODOH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FDOMGJBODOH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BCOGFNGPDPD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOGFNGPDPD_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BCOGFNGPDPD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::MBEJEDDNLOH>* NDAOICMCMCO()
	{
		return ((::System::Collections::Generic::List_1<::MBEJEDDNLOH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOGFNGPDPD_NDAOICMCMCO_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CCKGHCHMMAM()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOGFNGPDPD_CCKGHCHMMAM_OFFSET))(this);
	}

	::System::String* OCBPGJBPENA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOGFNGPDPD_OCBPGJBPENA_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOGFNGPDPD_LHFANFEPJHL_OFFSET))(this);
	}
};
