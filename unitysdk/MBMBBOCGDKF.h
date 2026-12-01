#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIUrbanMapLeftTastListRow01RoleContext; }
template <typename T> class PGMHFOFPNIN_1;

#define MBMBBOCGDKF_DHBEGCGNEJI_OFFSET UNITYSDK_OFFSET(0x15A5D410)
#define MBMBBOCGDKF_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x15A5D1F0)
#define MBMBBOCGDKF_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0x15A5D370)
#define MBMBBOCGDKF_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x15A5D2B0)
#define MBMBBOCGDKF_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x15A5CF40)
#define MBMBBOCGDKF__CTOR_OFFSET UNITYSDK_OFFSET(0x15A5D1A0)

inline static constexpr unsigned int MBMBBOCGDKF_TypeDefinitionIndex = 43166;

class MBMBBOCGDKF : public ::DPIOKDHLOJJ
{
public:
	::PGMHFOFPNIN_1<::MoleMole::UIUrbanMapLeftTastListRow01RoleContext*>* CKBOMHMGDEE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBMBBOCGDKF__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + MBMBBOCGDKF_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Boolean FDHHAKKGFEH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MBMBBOCGDKF_FDHHAKKGFEH_OFFSET))(this);
	}

	::System::Boolean PNHCFOHDKDE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MBMBBOCGDKF_PNHCFOHDKDE_OFFSET))(this);
	}

	::System::Void FHMNNMEMDLJ(::MoleMole::UIUrbanMapLeftTastListRow01RoleContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIUrbanMapLeftTastListRow01RoleContext*))((::PBYTE)hIl2Cpp + MBMBBOCGDKF_FHMNNMEMDLJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::Foundation::AssetPath DHBEGCGNEJI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + MBMBBOCGDKF_DHBEGCGNEJI_OFFSET))(this);
	}
};
