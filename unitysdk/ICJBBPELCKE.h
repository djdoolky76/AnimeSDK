#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIPMLEENEBP.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class ScreenSpaceSplineRenderer;

#define ICJBBPELCKE_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1C730E70)
#define ICJBBPELCKE_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x1C730EB0)
#define ICJBBPELCKE_EJNFAKICBPK_OFFSET UNITYSDK_OFFSET(0x1C7317E0)
#define ICJBBPELCKE_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x1C731130)
#define ICJBBPELCKE_JCLFAFNAFLM_OFFSET UNITYSDK_OFFSET(0x1C730E60)
#define ICJBBPELCKE_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1C731190)
#define ICJBBPELCKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C731180)

inline static constexpr unsigned int ICJBBPELCKE_TypeDefinitionIndex = 94464;

class ICJBBPELCKE : public ::System::Object
{
public:
	// static const ::System::String* FCJBDPJBAFO; // 0x0
	::MoleMole::EntityHandle AGFOIPONPCM; // 0x10
	::ScreenSpaceSplineRenderer* PNLAAHIADLL; // 0x20
	::MoleMole::EntityHandle EGFCOHNOFNP; // 0x28
	::System::Boolean BBOIILOBGKN; // 0x38
	::System::Byte _padding0[0x3];
	::System::UInt32 _EOHLIHGOHLI_k__BackingField; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJBBPELCKE__CTOR_OFFSET))(this);
	}

	::System::UInt32 JCLFAFNAFLM()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJBBPELCKE_JCLFAFNAFLM_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJBBPELCKE_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJBBPELCKE_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void INCCCDJNING(::FIPMLEENEBP EEAIDMLFMIM)
	{
		return ((::System::Void(*)(::PVOID, ::FIPMLEENEBP))((::PBYTE)hIl2Cpp + ICJBBPELCKE_INCCCDJNING_OFFSET))(this, EEAIDMLFMIM);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::EntityHandle KBOLAOHHOPB, ::MoleMole::EntityHandle KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + ICJBBPELCKE_KBMCCJFGBFI_OFFSET))(this, KBOLAOHHOPB, KDGLIEKCDJB);
	}

	::System::Void EJNFAKICBPK(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ICJBBPELCKE_EJNFAKICBPK_OFFSET))(this, HNKPIJBBEMN);
	}
};
