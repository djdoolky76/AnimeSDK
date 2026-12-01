#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"

namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIWindowController; }
namespace System { template <typename T> class Action_1; }

#define GINFBJPLFCD_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x12DA0490)
#define GINFBJPLFCD_EDNKHEJJEJJ_OFFSET UNITYSDK_OFFSET(0x12DA0440)
#define GINFBJPLFCD_MENJMJMMHPG_OFFSET UNITYSDK_OFFSET(0x12DA0380)
#define GINFBJPLFCD_MHJLNELDCEP_OFFSET UNITYSDK_OFFSET(0x12DA0520)
#define GINFBJPLFCD_NGFFAHGLJBE_OFFSET UNITYSDK_OFFSET(0x12DA05B0)
#define GINFBJPLFCD_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x12DA03D0)
#define GINFBJPLFCD_ONSTART_OFFSET UNITYSDK_OFFSET(0x12DA02E0)
#define GINFBJPLFCD__CTOR_OFFSET UNITYSDK_OFFSET(0x12DA0430)

inline static constexpr unsigned int GINFBJPLFCD_TypeDefinitionIndex = 40661;

class GINFBJPLFCD : public ::MNAGDKLJNFF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINFBJPLFCD__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINFBJPLFCD_ONSTART_OFFSET))(this);
	}

	::System::Void OnShutDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINFBJPLFCD_ONSHUTDOWN_OFFSET))(this);
	}

	::System::Void EDNKHEJJEJJ(::System::Byte MGKANCGKOGA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + GINFBJPLFCD_EDNKHEJJEJJ_OFFSET))(this, MGKANCGKOGA);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINFBJPLFCD_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void MHJLNELDCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINFBJPLFCD_MHJLNELDCEP_OFFSET))(this);
	}

	static ::System::Void NGFFAHGLJBE(::MoleMole::UIControllerContextBase* JFOCNGJBBPF, ::System::Action_1<::MoleMole::UIWindowController*>* JJMFEMADOOL)
	{
		return ((::System::Void(*)(::MoleMole::UIControllerContextBase*, ::System::Action_1<::MoleMole::UIWindowController*>*))((::PBYTE)hIl2Cpp + GINFBJPLFCD_NGFFAHGLJBE_OFFSET))(JFOCNGJBBPF, JJMFEMADOOL);
	}

	::System::Void MENJMJMMHPG(::System::Boolean PCHAJFOIPAG, ::System::Byte MGKANCGKOGA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Byte))((::PBYTE)hIl2Cpp + GINFBJPLFCD_MENJMJMMHPG_OFFSET))(this, PCHAJFOIPAG, MGKANCGKOGA);
	}
};
