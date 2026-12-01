#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PAJONFIMCHG_DDKKEKAKDKM.h"
#include "unitysdk/PPIELFNCOMP.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/MoleMole/GameplayTag.h"

namespace System { class EventArgs; }
namespace System { class String; }

#define EDGBOGIJDPL_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x1966E7F0)
#define EDGBOGIJDPL_HFJMMGPBGKA_OFFSET UNITYSDK_OFFSET(0x1966E9B0)
#define EDGBOGIJDPL_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x1966E4E0)
#define EDGBOGIJDPL_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x1966EAB0)
#define EDGBOGIJDPL_LHAHHBNDPKE_OFFSET UNITYSDK_OFFSET(0x1966EB40)
#define EDGBOGIJDPL_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x1966EA10)
#define EDGBOGIJDPL_MLFOKGMDKNP_OFFSET UNITYSDK_OFFSET(0x1966E270)
#define EDGBOGIJDPL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1966E0A0)
#define EDGBOGIJDPL__CTOR_OFFSET UNITYSDK_OFFSET(0x1966E970)

inline static constexpr unsigned int EDGBOGIJDPL_TypeDefinitionIndex = 41081;

class EDGBOGIJDPL : public ::PPIELFNCOMP
{
public:
	::System::String* BGDKJLJFLNG; // 0x38
	::System::UInt32 BKNHEOGHJAK; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGBOGIJDPL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGBOGIJDPL_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGBOGIJDPL_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGBOGIJDPL_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void MLFOKGMDKNP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGBOGIJDPL_MLFOKGMDKNP_OFFSET))(this);
	}

	::System::Void HFJMMGPBGKA(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + EDGBOGIJDPL_HFJMMGPBGKA_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void LHNHHEDFPIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGBOGIJDPL_LHNHHEDFPIK_OFFSET))(this);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGBOGIJDPL_IPCIDKJCGND_OFFSET))(this);
	}

	::System::Void LHAHHBNDPKE(::MoleMole::EntityHandle BKPCDAMPGJF, ::PAJONFIMCHG_DDKKEKAKDKM FEBFENKJKON, ::MoleMole::GameplayTag GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::PAJONFIMCHG_DDKKEKAKDKM, ::MoleMole::GameplayTag))((::PBYTE)hIl2Cpp + EDGBOGIJDPL_LHAHHBNDPKE_OFFSET))(this, BKPCDAMPGJF, FEBFENKJKON, GDNBCIDDGGF);
	}
};
