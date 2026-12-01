#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UICreateRoleNameDialogPopWindowController; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FHHEHPCKIAI_ILCFKPJBIMK_FPNDCDJNLGF_OFFSET UNITYSDK_OFFSET(0x1775CFC0)
#define FHHEHPCKIAI_ILCFKPJBIMK_HJEIFKPNBJG_OFFSET UNITYSDK_OFFSET(0x1775CEB0)
#define FHHEHPCKIAI_ILCFKPJBIMK_IPNMEBHFCNC_OFFSET UNITYSDK_OFFSET(0x1775D540)
#define FHHEHPCKIAI_ILCFKPJBIMK_JMHGOKAJBHA_OFFSET UNITYSDK_OFFSET(0x1775D650)
#define FHHEHPCKIAI_ILCFKPJBIMK_NDNGGMJHNFN_OFFSET UNITYSDK_OFFSET(0x1775D190)
#define FHHEHPCKIAI_ILCFKPJBIMK__CTOR_OFFSET UNITYSDK_OFFSET(0x1775CEA0)

inline static constexpr unsigned int FHHEHPCKIAI_ILCFKPJBIMK_TypeDefinitionIndex = 95153;

class FHHEHPCKIAI_ILCFKPJBIMK : public ::System::Object
{
public:
	::System::Action* ACODFGONEJA; // 0x10
	::MoleMole::UICreateRoleNameDialogPopWindowController* DMJOJBJNPNJ; // 0x18
	::System::Action_1<::System::Boolean>* KMECDLDDEBF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_ILCFKPJBIMK__CTOR_OFFSET))(this);
	}

	::System::Void HJEIFKPNBJG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_ILCFKPJBIMK_HJEIFKPNBJG_OFFSET))(this);
	}

	::System::Void FPNDCDJNLGF(::System::Boolean AJBMMKIDDDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_ILCFKPJBIMK_FPNDCDJNLGF_OFFSET))(this, AJBMMKIDDDI);
	}

	::System::Void NDNGGMJHNFN(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_ILCFKPJBIMK_NDNGGMJHNFN_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::Void IPNMEBHFCNC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_ILCFKPJBIMK_IPNMEBHFCNC_OFFSET))(this);
	}

	::System::Void JMHGOKAJBHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_ILCFKPJBIMK_JMHGOKAJBHA_OFFSET))(this);
	}
};
