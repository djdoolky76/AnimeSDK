#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFIBBKPNHPD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IMBKMKCOPBM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x174372C0)
#define IMBKMKCOPBM_EPMHDBLIAOG_OFFSET UNITYSDK_OFFSET(0x17436EC0)
#define IMBKMKCOPBM_GPLIECIHNGN_OFFSET UNITYSDK_OFFSET(0x17436FF0)
#define IMBKMKCOPBM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17436FD0)
#define IMBKMKCOPBM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17436FE0)
#define IMBKMKCOPBM__CTOR_OFFSET UNITYSDK_OFFSET(0x17436EB0)

inline static constexpr unsigned int IMBKMKCOPBM_TypeDefinitionIndex = 11310;

class IMBKMKCOPBM : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::NFIBBKPNHPD PCKGGOHFLAO; // 0x18
	::System::String* MJLKGFPDDIN; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* JOHPLDEPHIC; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A

	::System::Void _ctor(::NFIBBKPNHPD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NFIBBKPNHPD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IMBKMKCOPBM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* EPMHDBLIAOG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBKMKCOPBM_EPMHDBLIAOG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IMBKMKCOPBM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBKMKCOPBM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* GPLIECIHNGN()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBKMKCOPBM_GPLIECIHNGN_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBKMKCOPBM_DJOBENINBLG_OFFSET))(this);
	}
};
