#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBANKCDLDFO.h"

namespace MoleMole { class UIBabeltowerTrickAvatarRowWidgetController; }
namespace System { class String; }

#define FJPCHNFBNHP_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x17ED87C0)
#define FJPCHNFBNHP_KICHJNBOOML_OFFSET UNITYSDK_OFFSET(0x17ED8730)
#define FJPCHNFBNHP_KMMNCDPAPMG_OFFSET UNITYSDK_OFFSET(0x17ED87B0)
#define FJPCHNFBNHP__CTOR_OFFSET UNITYSDK_OFFSET(0x17ED86F0)

inline static constexpr unsigned int FJPCHNFBNHP_TypeDefinitionIndex = 42048;

class FJPCHNFBNHP
{
public:
	::IBANKCDLDFO NPNFNCLMLAO; // 0x28
	::System::Int32 NMFJDIBMOKP; // 0x3C
	::System::Int32 MBLKGIKIIOD; // 0x40

	::System::Void _ctor(::System::String* KKNENPOHNIM, ::System::Int32 MBLKGIKIIOD, ::System::Int32 NMFJDIBMOKP, ::IBANKCDLDFO NPNFNCLMLAO)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::IBANKCDLDFO))((::PBYTE)hIl2Cpp + FJPCHNFBNHP__CTOR_OFFSET))(this, KKNENPOHNIM, MBLKGIKIIOD, NMFJDIBMOKP, NPNFNCLMLAO);
	}

	::System::Void KICHJNBOOML(::MoleMole::UIBabeltowerTrickAvatarRowWidgetController* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBabeltowerTrickAvatarRowWidgetController*))((::PBYTE)hIl2Cpp + FJPCHNFBNHP_KICHJNBOOML_OFFSET))(this, KALKEPJLGIN);
	}

	::System::Void KMMNCDPAPMG(::MoleMole::UIBabeltowerTrickAvatarRowWidgetController* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBabeltowerTrickAvatarRowWidgetController*))((::PBYTE)hIl2Cpp + FJPCHNFBNHP_KMMNCDPAPMG_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::FJPCHNFBNHP* FCMCFAJKCED(::System::Int32 NMFJDIBMOKP, ::IBANKCDLDFO NPNFNCLMLAO)
	{
		return ((::FJPCHNFBNHP*(*)(::System::Int32, ::IBANKCDLDFO))((::PBYTE)hIl2Cpp + FJPCHNFBNHP_FCMCFAJKCED_OFFSET))(NMFJDIBMOKP, NPNFNCLMLAO);
	}
};
