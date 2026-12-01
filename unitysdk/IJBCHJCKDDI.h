#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ConfigNewbie_NewbieFairy.h"
#include "unitysdk/MoleMole/ConfigNewbie_NewbieInputLogicType.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGeneralNewsBubbleRowWidgetController; }
namespace MoleMole { class UIGeneralNewsBubbleWidgetController; }

#define IJBCHJCKDDI_EDHGKLLLJJK_OFFSET UNITYSDK_OFFSET(0x166D2B90)
#define IJBCHJCKDDI_ENHKOAGGHEJ_OFFSET UNITYSDK_OFFSET(0x166D2B20)
#define IJBCHJCKDDI_GIMGJHOLFCI_OFFSET UNITYSDK_OFFSET(0x166D2B30)
#define IJBCHJCKDDI_LFGGLOAKOKD_OFFSET UNITYSDK_OFFSET(0x166D28C0)
#define IJBCHJCKDDI_NHHKBLNLAEA_OFFSET UNITYSDK_OFFSET(0x166D2960)
#define IJBCHJCKDDI_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x166D1D00)
#define IJBCHJCKDDI_PMGMGHIADFH_OFFSET UNITYSDK_OFFSET(0x166D2AA0)
#define IJBCHJCKDDI__CTOR_OFFSET UNITYSDK_OFFSET(0x166D1CF0)

inline static constexpr unsigned int IJBCHJCKDDI_TypeDefinitionIndex = 45691;

class IJBCHJCKDDI : public ::System::Object
{
public:
	::MoleMole::UIGeneralNewsBubbleWidgetController* JNPHOKENKLN; // 0x10
	::MoleMole::ConfigNewbie_NewbieFairy GGMAPNLJECO; // 0x18
	::System::Boolean LLKDJMFIPFA; // 0x30
	::System::Byte _padding0[0x3];
	::System::Int32 JDDOOAMPIBF; // 0x34
	::MoleMole::ConfigNewbie_NewbieInputLogicType IADIFHNALMH; // 0x38

	::System::Void _ctor(::MoleMole::UIGeneralNewsBubbleWidgetController* LOKEFDDEANN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralNewsBubbleWidgetController*))((::PBYTE)hIl2Cpp + IJBCHJCKDDI__CTOR_OFFSET))(this, LOKEFDDEANN);
	}

	::System::Void PHPAFEBELHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJBCHJCKDDI_PHPAFEBELHA_OFFSET))(this);
	}

	::System::Void NHHKBLNLAEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJBCHJCKDDI_NHHKBLNLAEA_OFFSET))(this);
	}

	::System::Int32 LFGGLOAKOKD(::System::Int32 JBMFJBOHIEK)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IJBCHJCKDDI_LFGGLOAKOKD_OFFSET))(this, JBMFJBOHIEK);
	}

	::System::Void PMGMGHIADFH(::MoleMole::ConfigNewbie_NewbieFairy ENDMBFDNDMF, ::System::Boolean BNLKDBGLAEI, ::MoleMole::ConfigNewbie_NewbieInputLogicType PGHMHJOOAPE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigNewbie_NewbieFairy, ::System::Boolean, ::MoleMole::ConfigNewbie_NewbieInputLogicType))((::PBYTE)hIl2Cpp + IJBCHJCKDDI_PMGMGHIADFH_OFFSET))(this, ENDMBFDNDMF, BNLKDBGLAEI, PGHMHJOOAPE);
	}

	::System::Boolean ENHKOAGGHEJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IJBCHJCKDDI_ENHKOAGGHEJ_OFFSET))(this);
	}

	::System::Boolean GIMGJHOLFCI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IJBCHJCKDDI_GIMGJHOLFCI_OFFSET))(this);
	}

	::System::Boolean EDHGKLLLJJK(::MoleMole::UIGeneralNewsBubbleRowWidgetController* DCFGPKLKLCF)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIGeneralNewsBubbleRowWidgetController*))((::PBYTE)hIl2Cpp + IJBCHJCKDDI_EDHGKLLLJJK_OFFSET))(this, DCFGPKLKLCF);
	}
};
