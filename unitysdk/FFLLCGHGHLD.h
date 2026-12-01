#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIUrbanMapLeftTastListRow02Context; }
namespace System { class String; }
template <typename T> class PGMHFOFPNIN_1;

#define FFLLCGHGHLD_DHBEGCGNEJI_OFFSET UNITYSDK_OFFSET(0x14041830)
#define FFLLCGHGHLD_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x14041970)
#define FFLLCGHGHLD_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0x14041A00)
#define FFLLCGHGHLD_MJANKGPMLCA_OFFSET UNITYSDK_OFFSET(0x14041AA0)
#define FFLLCGHGHLD_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x140418D0)
#define FFLLCGHGHLD_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x140414F0)
#define FFLLCGHGHLD__CTOR_OFFSET UNITYSDK_OFFSET(0x140417E0)

inline static constexpr unsigned int FFLLCGHGHLD_TypeDefinitionIndex = 61802;

class FFLLCGHGHLD : public ::DPIOKDHLOJJ
{
public:
	::PGMHFOFPNIN_1<::MoleMole::UIUrbanMapLeftTastListRow02Context*>* CKBOMHMGDEE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLLCGHGHLD__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + FFLLCGHGHLD_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void DHBEGCGNEJI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLLCGHGHLD_DHBEGCGNEJI_OFFSET))(this);
	}

	::System::String* PNHCFOHDKDE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLLCGHGHLD_PNHCFOHDKDE_OFFSET))(this);
	}

	::System::String* FDHHAKKGFEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLLCGHGHLD_FDHHAKKGFEH_OFFSET))(this);
	}

	::System::Void FHMNNMEMDLJ(::MoleMole::UIUrbanMapLeftTastListRow02Context* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIUrbanMapLeftTastListRow02Context*))((::PBYTE)hIl2Cpp + FFLLCGHGHLD_FHMNNMEMDLJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Boolean MJANKGPMLCA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLLCGHGHLD_MJANKGPMLCA_OFFSET))(this);
	}
};
