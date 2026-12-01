#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
namespace MoleMole { class UICreateRoleNameDialogPopWindowController; }
namespace System { class Action; }
namespace System { class String; }

#define FHHEHPCKIAI_KCLBNHJFJMD_GBMCLABFAFC_OFFSET UNITYSDK_OFFSET(0x1775DA50)
#define FHHEHPCKIAI_KCLBNHJFJMD_GLOJBMCPMAC_OFFSET UNITYSDK_OFFSET(0x1775DAF0)
#define FHHEHPCKIAI_KCLBNHJFJMD_MDFLBKIGKAP_OFFSET UNITYSDK_OFFSET(0x1775D940)
#define FHHEHPCKIAI_KCLBNHJFJMD_MNEMALCHGOC_OFFSET UNITYSDK_OFFSET(0x1775D7D0)
#define FHHEHPCKIAI_KCLBNHJFJMD__CTOR_OFFSET UNITYSDK_OFFSET(0x1775D7C0)

inline static constexpr unsigned int FHHEHPCKIAI_KCLBNHJFJMD_TypeDefinitionIndex = 95165;

class FHHEHPCKIAI_KCLBNHJFJMD : public ::System::Object
{
public:
	::System::Action* CCGLIINOLOE; // 0x10
	::ANBNOOBJMOD* GHMJFKCAOGM; // 0x18
	::MoleMole::UICreateRoleNameDialogPopWindowController* DMJOJBJNPNJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_KCLBNHJFJMD__CTOR_OFFSET))(this);
	}

	::System::Void MNEMALCHGOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_KCLBNHJFJMD_MNEMALCHGOC_OFFSET))(this);
	}

	::System::Void MDFLBKIGKAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_KCLBNHJFJMD_MDFLBKIGKAP_OFFSET))(this);
	}

	::System::Void GBMCLABFAFC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_KCLBNHJFJMD_GBMCLABFAFC_OFFSET))(this);
	}

	::System::Void GLOJBMCPMAC(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_KCLBNHJFJMD_GLOJBMCPMAC_OFFSET))(this, NEMKIJAJPDC);
	}
};
