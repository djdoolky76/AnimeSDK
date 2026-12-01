#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIUrbanMapRighShopRowImageContext; }
namespace System { class String; }
template <typename T> class PGMHFOFPNIN_1;

#define JKPAPHFAABE_DHBEGCGNEJI_OFFSET UNITYSDK_OFFSET(0x14725B60)
#define JKPAPHFAABE_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x14725A70)
#define JKPAPHFAABE_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0x14725860)
#define JKPAPHFAABE_JOHCPAKIHHL_OFFSET UNITYSDK_OFFSET(0x147257C0)
#define JKPAPHFAABE_KIECIOLPGNE_OFFSET UNITYSDK_OFFSET(0x147258F0)
#define JKPAPHFAABE_MJANKGPMLCA_OFFSET UNITYSDK_OFFSET(0x14725BF0)
#define JKPAPHFAABE_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x14725980)
#define JKPAPHFAABE_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x14725360)
#define JKPAPHFAABE__CTOR_OFFSET UNITYSDK_OFFSET(0x14725770)

inline static constexpr unsigned int JKPAPHFAABE_TypeDefinitionIndex = 69021;

class JKPAPHFAABE : public ::DPIOKDHLOJJ
{
public:
	::PGMHFOFPNIN_1<::MoleMole::UIUrbanMapRighShopRowImageContext*>* CKBOMHMGDEE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPAPHFAABE__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + JKPAPHFAABE_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::String* JOHCPAKIHHL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPAPHFAABE_JOHCPAKIHHL_OFFSET))(this);
	}

	::System::Void FHMNNMEMDLJ(::MoleMole::UIUrbanMapRighShopRowImageContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIUrbanMapRighShopRowImageContext*))((::PBYTE)hIl2Cpp + JKPAPHFAABE_FHMNNMEMDLJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Boolean KIECIOLPGNE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPAPHFAABE_KIECIOLPGNE_OFFSET))(this);
	}

	::System::Boolean PNHCFOHDKDE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPAPHFAABE_PNHCFOHDKDE_OFFSET))(this);
	}

	::System::Boolean FDHHAKKGFEH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPAPHFAABE_FDHHAKKGFEH_OFFSET))(this);
	}

	::Foundation::AssetPath DHBEGCGNEJI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPAPHFAABE_DHBEGCGNEJI_OFFSET))(this);
	}

	::Foundation::AssetPath MJANKGPMLCA()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPAPHFAABE_MJANKGPMLCA_OFFSET))(this);
	}
};
