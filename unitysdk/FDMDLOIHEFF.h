#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIUrbanMapListRowLevelInfoWidgetContext; }
namespace System { class String; }
template <typename T> class PGMHFOFPNIN_1;

#define FDMDLOIHEFF_DHBEGCGNEJI_OFFSET UNITYSDK_OFFSET(0x154EA750)
#define FDMDLOIHEFF_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x154EA7F0)
#define FDMDLOIHEFF_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0x154EA530)
#define FDMDLOIHEFF_JOHCPAKIHHL_OFFSET UNITYSDK_OFFSET(0x154EA960)
#define FDMDLOIHEFF_KIECIOLPGNE_OFFSET UNITYSDK_OFFSET(0x154EA5C0)
#define FDMDLOIHEFF_MJANKGPMLCA_OFFSET UNITYSDK_OFFSET(0x154EA490)
#define FDMDLOIHEFF_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x154E9F50)
#define FDMDLOIHEFF__CTOR_OFFSET UNITYSDK_OFFSET(0x154EA440)

inline static constexpr unsigned int FDMDLOIHEFF_TypeDefinitionIndex = 83341;

class FDMDLOIHEFF : public ::DPIOKDHLOJJ
{
public:
	::PGMHFOFPNIN_1<::MoleMole::UIUrbanMapListRowLevelInfoWidgetContext*>* CKBOMHMGDEE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDMDLOIHEFF__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + FDMDLOIHEFF_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::String* MJANKGPMLCA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDMDLOIHEFF_MJANKGPMLCA_OFFSET))(this);
	}

	::System::Void FHMNNMEMDLJ(::MoleMole::UIUrbanMapListRowLevelInfoWidgetContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIUrbanMapListRowLevelInfoWidgetContext*))((::PBYTE)hIl2Cpp + FDMDLOIHEFF_FHMNNMEMDLJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::String* KIECIOLPGNE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDMDLOIHEFF_KIECIOLPGNE_OFFSET))(this);
	}

	::System::String* DHBEGCGNEJI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDMDLOIHEFF_DHBEGCGNEJI_OFFSET))(this);
	}

	::System::String* FDHHAKKGFEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDMDLOIHEFF_FDHHAKKGFEH_OFFSET))(this);
	}

	::System::Single JOHCPAKIHHL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FDMDLOIHEFF_JOHCPAKIHHL_OFFSET))(this);
	}
};
