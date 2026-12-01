#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIUrbanMapMissionProgressRowContext; }
namespace System { class String; }
template <typename T> class PGMHFOFPNIN_1;

#define LIDNJNKIIJG_DHBEGCGNEJI_OFFSET UNITYSDK_OFFSET(0x14DBCE70)
#define LIDNJNKIIJG_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x14DBCCF0)
#define LIDNJNKIIJG_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0x14DBD200)
#define LIDNJNKIIJG_JOHCPAKIHHL_OFFSET UNITYSDK_OFFSET(0x14DBD3A0)
#define LIDNJNKIIJG_KIECIOLPGNE_OFFSET UNITYSDK_OFFSET(0x14DBCF80)
#define LIDNJNKIIJG_MJANKGPMLCA_OFFSET UNITYSDK_OFFSET(0x14DBD0C0)
#define LIDNJNKIIJG_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x14DBD290)
#define LIDNJNKIIJG_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x14DBC860)
#define LIDNJNKIIJG__CTOR_OFFSET UNITYSDK_OFFSET(0x14DBCCA0)

inline static constexpr unsigned int LIDNJNKIIJG_TypeDefinitionIndex = 48692;

class LIDNJNKIIJG : public ::DPIOKDHLOJJ
{
public:
	::PGMHFOFPNIN_1<::MoleMole::UIUrbanMapMissionProgressRowContext*>* CKBOMHMGDEE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDNJNKIIJG__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + LIDNJNKIIJG_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::String* FDHHAKKGFEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDNJNKIIJG_FDHHAKKGFEH_OFFSET))(this);
	}

	::System::Boolean DHBEGCGNEJI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDNJNKIIJG_DHBEGCGNEJI_OFFSET))(this);
	}

	::System::String* KIECIOLPGNE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDNJNKIIJG_KIECIOLPGNE_OFFSET))(this);
	}

	::System::String* MJANKGPMLCA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDNJNKIIJG_MJANKGPMLCA_OFFSET))(this);
	}

	::System::Void FHMNNMEMDLJ(::MoleMole::UIUrbanMapMissionProgressRowContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIUrbanMapMissionProgressRowContext*))((::PBYTE)hIl2Cpp + LIDNJNKIIJG_FHMNNMEMDLJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Boolean PNHCFOHDKDE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDNJNKIIJG_PNHCFOHDKDE_OFFSET))(this);
	}

	::System::String* JOHCPAKIHHL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDNJNKIIJG_JOHCPAKIHHL_OFFSET))(this);
	}
};
