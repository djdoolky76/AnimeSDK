#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIUrbanMapExploreListRowContext; }
namespace System { class String; }
template <typename T> class PGMHFOFPNIN_1;

#define BINBPMLHNDN_CEIJIHDKLAA_OFFSET UNITYSDK_OFFSET(0x15A84A20)
#define BINBPMLHNDN_DHBEGCGNEJI_OFFSET UNITYSDK_OFFSET(0x15A84F40)
#define BINBPMLHNDN_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x15A84DE0)
#define BINBPMLHNDN_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0x15A84FD0)
#define BINBPMLHNDN_GNHLALPHCBA_OFFSET UNITYSDK_OFFSET(0x15A84BF0)
#define BINBPMLHNDN_JOHCPAKIHHL_OFFSET UNITYSDK_OFFSET(0x15A84A10)
#define BINBPMLHNDN_KIECIOLPGNE_OFFSET UNITYSDK_OFFSET(0x15A84C80)
#define BINBPMLHNDN_LCKJFCHOLEH_OFFSET UNITYSDK_OFFSET(0x15A84B60)
#define BINBPMLHNDN_MJANKGPMLCA_OFFSET UNITYSDK_OFFSET(0x15A84D10)
#define BINBPMLHNDN_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x15A84E70)
#define BINBPMLHNDN_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x15A84400)
#define BINBPMLHNDN__CTOR_OFFSET UNITYSDK_OFFSET(0x15A849C0)

inline static constexpr unsigned int BINBPMLHNDN_TypeDefinitionIndex = 71189;

class BINBPMLHNDN : public ::DPIOKDHLOJJ
{
public:
	::PGMHFOFPNIN_1<::MoleMole::UIUrbanMapExploreListRowContext*>* CKBOMHMGDEE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BINBPMLHNDN__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + BINBPMLHNDN_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Boolean JOHCPAKIHHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BINBPMLHNDN_JOHCPAKIHHL_OFFSET))(this);
	}

	::System::Boolean LCKJFCHOLEH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BINBPMLHNDN_LCKJFCHOLEH_OFFSET))(this);
	}

	::System::Void GNHLALPHCBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BINBPMLHNDN_GNHLALPHCBA_OFFSET))(this);
	}

	::Foundation::AssetPath KIECIOLPGNE()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + BINBPMLHNDN_KIECIOLPGNE_OFFSET))(this);
	}

	::System::Boolean MJANKGPMLCA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BINBPMLHNDN_MJANKGPMLCA_OFFSET))(this);
	}

	::System::Boolean CEIJIHDKLAA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BINBPMLHNDN_CEIJIHDKLAA_OFFSET))(this);
	}

	::System::String* FDHHAKKGFEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BINBPMLHNDN_FDHHAKKGFEH_OFFSET))(this);
	}

	::System::Boolean PNHCFOHDKDE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BINBPMLHNDN_PNHCFOHDKDE_OFFSET))(this);
	}

	::System::String* DHBEGCGNEJI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BINBPMLHNDN_DHBEGCGNEJI_OFFSET))(this);
	}

	::System::Void FHMNNMEMDLJ(::MoleMole::UIUrbanMapExploreListRowContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIUrbanMapExploreListRowContext*))((::PBYTE)hIl2Cpp + BINBPMLHNDN_FHMNNMEMDLJ_OFFSET))(this, JFOCNGJBBPF);
	}
};
