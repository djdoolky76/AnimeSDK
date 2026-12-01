#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class BHEPPOAHPFH;
class HMFKLNIKKFM;
namespace System { class String; }
template <typename T> class PGMHFOFPNIN_1;

#define DPPBOFKENOI_DHBEGCGNEJI_OFFSET UNITYSDK_OFFSET(0x14439620)
#define DPPBOFKENOI_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x14439590)
#define DPPBOFKENOI_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x144398A0)
#define DPPBOFKENOI_KIECIOLPGNE_OFFSET UNITYSDK_OFFSET(0x144399E0)
#define DPPBOFKENOI_MJANKGPMLCA_OFFSET UNITYSDK_OFFSET(0x14439770)
#define DPPBOFKENOI_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x14439B10)
#define DPPBOFKENOI_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x144391C0)
#define DPPBOFKENOI__CTOR_OFFSET UNITYSDK_OFFSET(0x14439540)

inline static constexpr unsigned int DPPBOFKENOI_TypeDefinitionIndex = 41157;

class DPPBOFKENOI : public ::DPIOKDHLOJJ
{
public:
	::PGMHFOFPNIN_1<::BHEPPOAHPFH*>* KFHLIBANNON; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPPBOFKENOI__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + DPPBOFKENOI_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void DPIIFIMLLKN(::BHEPPOAHPFH* KFHLIBANNON)
	{
		return ((::System::Void(*)(::PVOID, ::BHEPPOAHPFH*))((::PBYTE)hIl2Cpp + DPPBOFKENOI_DPIIFIMLLKN_OFFSET))(this, KFHLIBANNON);
	}

	::System::String* DHBEGCGNEJI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPPBOFKENOI_DHBEGCGNEJI_OFFSET))(this);
	}

	::System::Boolean MJANKGPMLCA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DPPBOFKENOI_MJANKGPMLCA_OFFSET))(this);
	}

	::System::String* FDHHAKKGFEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPPBOFKENOI_FDHHAKKGFEH_OFFSET))(this);
	}

	::System::Boolean KIECIOLPGNE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DPPBOFKENOI_KIECIOLPGNE_OFFSET))(this);
	}

	::System::String* PNHCFOHDKDE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPPBOFKENOI_PNHCFOHDKDE_OFFSET))(this);
	}
};
