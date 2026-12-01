#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EINCPBMEAGJ.h"
#include "unitysdk/LFEOAMNHOLJ.h"

namespace System { class String; }
template <typename T> class GANPOKIFOBM_1;

#define OIHCMNNEIID_ANFBIKIMGPK_OFFSET UNITYSDK_OFFSET(0x192694A0)
#define OIHCMNNEIID_DMAPGALJDKM_OFFSET UNITYSDK_OFFSET(0x19269D00)
#define OIHCMNNEIID_FAFKMJGOFLG_OFFSET UNITYSDK_OFFSET(0x19269880)
#define OIHCMNNEIID_FLHMBNDJLIP_OFFSET UNITYSDK_OFFSET(0x19269A50)
#define OIHCMNNEIID_GDPIGDMAHOP_OFFSET UNITYSDK_OFFSET(0x19269A70)
#define OIHCMNNEIID_IMKPCCBLLAN_OFFSET UNITYSDK_OFFSET(0x192694E0)
#define OIHCMNNEIID_LIPDMPPPFCP_OFFSET UNITYSDK_OFFSET(0x19269CF0)
#define OIHCMNNEIID_NHKJIFNIDJD_OFFSET UNITYSDK_OFFSET(0x19269490)
#define OIHCMNNEIID_OMBHGPNEMDE_OFFSET UNITYSDK_OFFSET(0x192698B0)
#define OIHCMNNEIID__CTOR_OFFSET UNITYSDK_OFFSET(0x192697E0)

inline static constexpr unsigned int OIHCMNNEIID_TypeDefinitionIndex = 68914;

class OIHCMNNEIID : public ::EINCPBMEAGJ
{
public:
	::GANPOKIFOBM_1<::System::Boolean>* _BIGNKIFONPI_k__BackingField; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIHCMNNEIID__CTOR_OFFSET))(this);
	}

	::LFEOAMNHOLJ NHKJIFNIDJD()
	{
		return ((::LFEOAMNHOLJ(*)(::PVOID))((::PBYTE)hIl2Cpp + OIHCMNNEIID_NHKJIFNIDJD_OFFSET))(this);
	}

	::System::String* ANFBIKIMGPK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIHCMNNEIID_ANFBIKIMGPK_OFFSET))(this);
	}

	::System::Void IMKPCCBLLAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIHCMNNEIID_IMKPCCBLLAN_OFFSET))(this);
	}

	::System::Boolean FAFKMJGOFLG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OIHCMNNEIID_FAFKMJGOFLG_OFFSET))(this);
	}

	::System::Boolean OMBHGPNEMDE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OIHCMNNEIID_OMBHGPNEMDE_OFFSET))(this);
	}

	::System::Boolean FLHMBNDJLIP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OIHCMNNEIID_FLHMBNDJLIP_OFFSET))(this);
	}

	::System::Boolean GDPIGDMAHOP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OIHCMNNEIID_GDPIGDMAHOP_OFFSET))(this);
	}

	::GANPOKIFOBM_1<::System::Boolean>* LIPDMPPPFCP()
	{
		return ((::GANPOKIFOBM_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIHCMNNEIID_LIPDMPPPFCP_OFFSET))(this);
	}

	::System::Void DMAPGALJDKM(::GANPOKIFOBM_1<::System::Boolean>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GANPOKIFOBM_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + OIHCMNNEIID_DMAPGALJDKM_OFFSET))(this, HNKPIJBBEMN);
	}
};
