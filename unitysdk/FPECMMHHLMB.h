#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace System { class Object; }
namespace System { class String; }
template <typename T> class OFFOKECEPFF_1;

#define FPECMMHHLMB_DHBEGCGNEJI_OFFSET UNITYSDK_OFFSET(0x17EF3120)
#define FPECMMHHLMB_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x17EF2B90)
#define FPECMMHHLMB_JOHCPAKIHHL_OFFSET UNITYSDK_OFFSET(0x17EF2F20)
#define FPECMMHHLMB_KIECIOLPGNE_OFFSET UNITYSDK_OFFSET(0x17EF2D60)
#define FPECMMHHLMB_MJANKGPMLCA_OFFSET UNITYSDK_OFFSET(0x17EF3020)
#define FPECMMHHLMB_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x17EF2A90)
#define FPECMMHHLMB_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x17EF25D0)
#define FPECMMHHLMB__CTOR_OFFSET UNITYSDK_OFFSET(0x17EF2A40)

inline static constexpr unsigned int FPECMMHHLMB_TypeDefinitionIndex = 81237;

class FPECMMHHLMB : public ::DPIOKDHLOJJ
{
public:
	::OFFOKECEPFF_1<::System::Object*>* DFDDPGJGCFF; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPECMMHHLMB__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + FPECMMHHLMB_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Boolean PNHCFOHDKDE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FPECMMHHLMB_PNHCFOHDKDE_OFFSET))(this);
	}

	::System::Boolean FDHHAKKGFEH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FPECMMHHLMB_FDHHAKKGFEH_OFFSET))(this);
	}

	::System::String* KIECIOLPGNE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPECMMHHLMB_KIECIOLPGNE_OFFSET))(this);
	}

	::System::Boolean JOHCPAKIHHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FPECMMHHLMB_JOHCPAKIHHL_OFFSET))(this);
	}

	::System::String* MJANKGPMLCA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPECMMHHLMB_MJANKGPMLCA_OFFSET))(this);
	}

	::System::String* DHBEGCGNEJI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPECMMHHLMB_DHBEGCGNEJI_OFFSET))(this);
	}
};
