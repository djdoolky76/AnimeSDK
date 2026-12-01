#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class FBKKPBJHOOE;
class HMFKLNIKKFM;
namespace System { class String; }
template <typename T> class PGMHFOFPNIN_1;

#define BMIMMFMHLOE_DHBEGCGNEJI_OFFSET UNITYSDK_OFFSET(0x15A92690)
#define BMIMMFMHLOE_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x15A92600)
#define BMIMMFMHLOE_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x15A92900)
#define BMIMMFMHLOE_MJANKGPMLCA_OFFSET UNITYSDK_OFFSET(0x15A92770)
#define BMIMMFMHLOE_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x15A92820)
#define BMIMMFMHLOE_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x15A922C0)
#define BMIMMFMHLOE__CTOR_OFFSET UNITYSDK_OFFSET(0x15A925B0)

inline static constexpr unsigned int BMIMMFMHLOE_TypeDefinitionIndex = 43413;

class BMIMMFMHLOE : public ::DPIOKDHLOJJ
{
public:
	::PGMHFOFPNIN_1<::FBKKPBJHOOE*>* DFDDPGJGCFF; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMIMMFMHLOE__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + BMIMMFMHLOE_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void DPIIFIMLLKN(::FBKKPBJHOOE* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::FBKKPBJHOOE*))((::PBYTE)hIl2Cpp + BMIMMFMHLOE_DPIIFIMLLKN_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::String* DHBEGCGNEJI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMIMMFMHLOE_DHBEGCGNEJI_OFFSET))(this);
	}

	::System::Boolean MJANKGPMLCA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMIMMFMHLOE_MJANKGPMLCA_OFFSET))(this);
	}

	::System::String* PNHCFOHDKDE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMIMMFMHLOE_PNHCFOHDKDE_OFFSET))(this);
	}

	::System::String* FDHHAKKGFEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMIMMFMHLOE_FDHHAKKGFEH_OFFSET))(this);
	}
};
