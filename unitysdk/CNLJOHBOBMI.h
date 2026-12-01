#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class CNLJOHBOBMI_MEHACNNIAPK;
class NLFLCAGHPBI;
namespace MoleMole { class UIMusicBattleInLevelPlayWidgetController; }
namespace MoleMole { class UIWindowController; }
namespace UnityEngine { class Transform; }

#define CNLJOHBOBMI_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x192D07B0)
#define CNLJOHBOBMI_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x192D07C0)
#define CNLJOHBOBMI_KBLPHNOCLCN_OFFSET UNITYSDK_OFFSET(0x192D0890)
#define CNLJOHBOBMI_NABFOMLNIKG_OFFSET UNITYSDK_OFFSET(0x192D08F0)
#define CNLJOHBOBMI_PMONGFPKICE_OFFSET UNITYSDK_OFFSET(0x192D0A70)
#define CNLJOHBOBMI__CTOR_OFFSET UNITYSDK_OFFSET(0x192D0880)

inline static constexpr unsigned int CNLJOHBOBMI_TypeDefinitionIndex = 93802;

class CNLJOHBOBMI : public ::KEACHLDMFGH
{
public:
	::CNLJOHBOBMI_MEHACNNIAPK* APGDGMMKCFG; // 0x28
	::MoleMole::UIMusicBattleInLevelPlayWidgetController* MODHHMEFOCJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNLJOHBOBMI__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + CNLJOHBOBMI_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* IHLDAGIKMKN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + CNLJOHBOBMI_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, IHLDAGIKMKN);
	}

	::UnityEngine::Transform* KBLPHNOCLCN()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNLJOHBOBMI_KBLPHNOCLCN_OFFSET))(this);
	}

	::System::Void NABFOMLNIKG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNLJOHBOBMI_NABFOMLNIKG_OFFSET))(this);
	}

	::MoleMole::UIMusicBattleInLevelPlayWidgetController* PMONGFPKICE()
	{
		return ((::MoleMole::UIMusicBattleInLevelPlayWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNLJOHBOBMI_PMONGFPKICE_OFFSET))(this);
	}
};
