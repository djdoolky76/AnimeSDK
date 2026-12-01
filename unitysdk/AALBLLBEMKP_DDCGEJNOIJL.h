#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AALBLLBEMKP_MPBHMPKDAFE.h"
#include "unitysdk/System/Object.h"

class AALBLLBEMKP;
class CMCHGKJMHBP;
namespace MoleMole { class UIGeneralTipsPopWindowController; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AALBLLBEMKP_DDCGEJNOIJL_ADCODFAEHFA_OFFSET UNITYSDK_OFFSET(0x1799F6F0)
#define AALBLLBEMKP_DDCGEJNOIJL_BEFEHEKPODM_OFFSET UNITYSDK_OFFSET(0x1799F3E0)
#define AALBLLBEMKP_DDCGEJNOIJL_CNHKECAPEIN_OFFSET UNITYSDK_OFFSET(0x1799FD10)
#define AALBLLBEMKP_DDCGEJNOIJL_HJBFHCDMPCH_OFFSET UNITYSDK_OFFSET(0x1799F750)
#define AALBLLBEMKP_DDCGEJNOIJL_PFCNGALHPIM_OFFSET UNITYSDK_OFFSET(0x1799F450)
#define AALBLLBEMKP_DDCGEJNOIJL__CTOR_OFFSET UNITYSDK_OFFSET(0x1799F3D0)

inline static constexpr unsigned int AALBLLBEMKP_DDCGEJNOIJL_TypeDefinitionIndex = 89903;

class AALBLLBEMKP_DDCGEJNOIJL : public ::System::Object
{
public:
	::AALBLLBEMKP* FNBOEMNMCMG; // 0x10
	::MoleMole::UIGeneralTipsPopWindowController* PJPOHOBFCMH; // 0x18
	::System::String* LAGNGNOELFP; // 0x20
	::System::Action* HJKBAJNKEDO; // 0x28
	::System::Action_1<::System::Collections::Generic::List_1<::CMCHGKJMHBP*>*>* ACBDJJOGBAA; // 0x30
	::System::Collections::Generic::List_1<::CMCHGKJMHBP*>* KONECGGDAJA; // 0x38
	::System::Boolean EDBOJBGEILB; // 0x40
	::System::Byte _padding0[0x3];
	::AALBLLBEMKP_MPBHMPKDAFE NKEKHKDPNKD; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AALBLLBEMKP_DDCGEJNOIJL__CTOR_OFFSET))(this);
	}

	::System::Void BEFEHEKPODM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AALBLLBEMKP_DDCGEJNOIJL_BEFEHEKPODM_OFFSET))(this);
	}

	::System::Void PFCNGALHPIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AALBLLBEMKP_DDCGEJNOIJL_PFCNGALHPIM_OFFSET))(this);
	}

	::System::Void ADCODFAEHFA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AALBLLBEMKP_DDCGEJNOIJL_ADCODFAEHFA_OFFSET))(this);
	}

	::System::Void HJBFHCDMPCH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AALBLLBEMKP_DDCGEJNOIJL_HJBFHCDMPCH_OFFSET))(this);
	}

	::System::Void CNHKECAPEIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AALBLLBEMKP_DDCGEJNOIJL_CNHKECAPEIN_OFFSET))(this);
	}
};
