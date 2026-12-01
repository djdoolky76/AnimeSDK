#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIUrbanMapLeftLocationRowContext; }
namespace System { class String; }
template <typename T> class PGMHFOFPNIN_1;

#define LECEKAHKDCH_DHBEGCGNEJI_OFFSET UNITYSDK_OFFSET(0x13F2F4F0)
#define LECEKAHKDCH_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x13F2F460)
#define LECEKAHKDCH_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0x13F2F340)
#define LECEKAHKDCH_MJANKGPMLCA_OFFSET UNITYSDK_OFFSET(0x13F2F3D0)
#define LECEKAHKDCH_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x13F2F580)
#define LECEKAHKDCH_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x13F2F000)
#define LECEKAHKDCH__CTOR_OFFSET UNITYSDK_OFFSET(0x13F2F2F0)

inline static constexpr unsigned int LECEKAHKDCH_TypeDefinitionIndex = 80792;

class LECEKAHKDCH : public ::DPIOKDHLOJJ
{
public:
	::PGMHFOFPNIN_1<::MoleMole::UIUrbanMapLeftLocationRowContext*>* CKBOMHMGDEE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LECEKAHKDCH__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + LECEKAHKDCH_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void FHMNNMEMDLJ(::MoleMole::UIUrbanMapLeftLocationRowContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIUrbanMapLeftLocationRowContext*))((::PBYTE)hIl2Cpp + LECEKAHKDCH_FHMNNMEMDLJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::String* MJANKGPMLCA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LECEKAHKDCH_MJANKGPMLCA_OFFSET))(this);
	}

	::System::String* FDHHAKKGFEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LECEKAHKDCH_FDHHAKKGFEH_OFFSET))(this);
	}

	::System::String* DHBEGCGNEJI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LECEKAHKDCH_DHBEGCGNEJI_OFFSET))(this);
	}

	::System::Boolean PNHCFOHDKDE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LECEKAHKDCH_PNHCFOHDKDE_OFFSET))(this);
	}
};
