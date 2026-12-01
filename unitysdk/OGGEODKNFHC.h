#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EKOEKGIEHLP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OGGEODKNFHC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1F157380)
#define OGGEODKNFHC_EHEBDOFGOEC_OFFSET UNITYSDK_OFFSET(0x1F157470)
#define OGGEODKNFHC_FBGBDMKIAFL_OFFSET UNITYSDK_OFFSET(0x1F157120)
#define OGGEODKNFHC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1F157580)
#define OGGEODKNFHC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1F1576A0)
#define OGGEODKNFHC_MFOAJEHFIAE_OFFSET UNITYSDK_OFFSET(0x1F157590)
#define OGGEODKNFHC__CTOR_OFFSET UNITYSDK_OFFSET(0x1F157110)

inline static constexpr unsigned int OGGEODKNFHC_TypeDefinitionIndex = 15721;

class OGGEODKNFHC : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* OBPILDFINHE; // 0x18
	::System::String* GBACJAKECPC; // 0x20
	::EKOEKGIEHLP PCKGGOHFLAO; // 0x28
	::System::Collections::Generic::List_1<::System::String*>* EALAINOIGGI; // 0x38
	::System::Byte FAENICJPIJI; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x41
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x42

	::System::Void _ctor(::EKOEKGIEHLP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EKOEKGIEHLP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OGGEODKNFHC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::String*>* FBGBDMKIAFL()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGGEODKNFHC_FBGBDMKIAFL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGGEODKNFHC_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* EHEBDOFGOEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGGEODKNFHC_EHEBDOFGOEC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OGGEODKNFHC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* MFOAJEHFIAE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGGEODKNFHC_MFOAJEHFIAE_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OGGEODKNFHC_LHFANFEPJHL_OFFSET))(this);
	}
};
