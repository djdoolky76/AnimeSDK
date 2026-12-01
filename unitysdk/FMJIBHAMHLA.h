#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class BHEPPOAHPFH;
class HMFKLNIKKFM;
namespace System { class String; }
template <typename T> class PGMHFOFPNIN_1;

#define FMJIBHAMHLA_DHBEGCGNEJI_OFFSET UNITYSDK_OFFSET(0x17EDE7E0)
#define FMJIBHAMHLA_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x17EDE750)
#define FMJIBHAMHLA_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x17EDEA80)
#define FMJIBHAMHLA_KIECIOLPGNE_OFFSET UNITYSDK_OFFSET(0x17EDE4F0)
#define FMJIBHAMHLA_MJANKGPMLCA_OFFSET UNITYSDK_OFFSET(0x17EDE620)
#define FMJIBHAMHLA_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x17EDE930)
#define FMJIBHAMHLA_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x17EDE120)
#define FMJIBHAMHLA__CTOR_OFFSET UNITYSDK_OFFSET(0x17EDE4A0)

inline static constexpr unsigned int FMJIBHAMHLA_TypeDefinitionIndex = 49286;

class FMJIBHAMHLA : public ::DPIOKDHLOJJ
{
public:
	::PGMHFOFPNIN_1<::BHEPPOAHPFH*>* KFHLIBANNON; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMJIBHAMHLA__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + FMJIBHAMHLA_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Boolean KIECIOLPGNE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FMJIBHAMHLA_KIECIOLPGNE_OFFSET))(this);
	}

	::System::Boolean MJANKGPMLCA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FMJIBHAMHLA_MJANKGPMLCA_OFFSET))(this);
	}

	::System::Void DPIIFIMLLKN(::BHEPPOAHPFH* KFHLIBANNON)
	{
		return ((::System::Void(*)(::PVOID, ::BHEPPOAHPFH*))((::PBYTE)hIl2Cpp + FMJIBHAMHLA_DPIIFIMLLKN_OFFSET))(this, KFHLIBANNON);
	}

	::System::String* DHBEGCGNEJI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMJIBHAMHLA_DHBEGCGNEJI_OFFSET))(this);
	}

	::System::String* PNHCFOHDKDE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMJIBHAMHLA_PNHCFOHDKDE_OFFSET))(this);
	}

	::System::String* FDHHAKKGFEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMJIBHAMHLA_FDHHAKKGFEH_OFFSET))(this);
	}
};
