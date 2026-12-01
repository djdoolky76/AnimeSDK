#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKMHGKIKI.h"
#include "unitysdk/ECMOIJGPBHL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NFBMGJPLOIA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17C66A60)
#define NFBMGJPLOIA_ELOCNEANFEC_OFFSET UNITYSDK_OFFSET(0x17C66B60)
#define NFBMGJPLOIA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17C66B50)
#define NFBMGJPLOIA_IAAHHMLADMO_OFFSET UNITYSDK_OFFSET(0x17C66760)
#define NFBMGJPLOIA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17C66C70)
#define NFBMGJPLOIA__CTOR_OFFSET UNITYSDK_OFFSET(0x17C66750)

inline static constexpr unsigned int NFBMGJPLOIA_TypeDefinitionIndex = 12834;

class NFBMGJPLOIA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::ECKKMHGKIKI>* PGMGOKODOBA; // 0x10
	::ECMOIJGPBHL PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* LKBNCNNPEGE; // 0x30
	::System::Byte FAENICJPIJI; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A

	::System::Void _ctor(::ECMOIJGPBHL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ECMOIJGPBHL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NFBMGJPLOIA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::ECKKMHGKIKI>* IAAHHMLADMO()
	{
		return ((::System::Collections::Generic::List_1<::ECKKMHGKIKI>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBMGJPLOIA_IAAHHMLADMO_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBMGJPLOIA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NFBMGJPLOIA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* ELOCNEANFEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBMGJPLOIA_ELOCNEANFEC_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBMGJPLOIA_LHFANFEPJHL_OFFSET))(this);
	}
};
