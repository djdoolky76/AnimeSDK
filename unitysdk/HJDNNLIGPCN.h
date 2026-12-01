#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IAPDMGJKMOH.h"
#include "unitysdk/PDIMEEGMLEB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HJDNNLIGPCN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x176F6610)
#define HJDNNLIGPCN_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x176F63E0)
#define HJDNNLIGPCN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x176F5FC0)
#define HJDNNLIGPCN_IHAPLENGAPN_OFFSET UNITYSDK_OFFSET(0x176F5FD0)
#define HJDNNLIGPCN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x176F64F0)
#define HJDNNLIGPCN_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x176F6500)
#define HJDNNLIGPCN_PJPLGPGIOGM_OFFSET UNITYSDK_OFFSET(0x176F6110)
#define HJDNNLIGPCN__CTOR_OFFSET UNITYSDK_OFFSET(0x176F5FB0)

inline static constexpr unsigned int HJDNNLIGPCN_TypeDefinitionIndex = 12270;

class HJDNNLIGPCN : public ::System::Object
{
public:
	::PDIMEEGMLEB PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* MCAMJIHEILF; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* HCGGKAJNPMP; // 0x30
	::System::String* PKNAAFCHGDN; // 0x38
	::System::Int32 MKBOALJNGDB; // 0x40
	::System::Byte FAENICJPIJI; // 0x44
	::System::Byte IBBLKMJBGBE; // 0x45
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x46
	::System::Byte _padding0[0x1];
	::IAPDMGJKMOH LIJJIIJFFEE; // 0x48

	::System::Void _ctor(::PDIMEEGMLEB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PDIMEEGMLEB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HJDNNLIGPCN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HJDNNLIGPCN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::IAPDMGJKMOH IHAPLENGAPN()
	{
		return ((::IAPDMGJKMOH(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNNLIGPCN_IHAPLENGAPN_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* PJPLGPGIOGM()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNNLIGPCN_PJPLGPGIOGM_OFFSET))(this);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNNLIGPCN_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNNLIGPCN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* MBNIKIOKLAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNNLIGPCN_MBNIKIOKLAJ_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJDNNLIGPCN_DJOBENINBLG_OFFSET))(this);
	}
};
