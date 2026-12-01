#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICDNPGMAIKH.h"

namespace MoleMole::GalGame { class GalPlayableNodeBase; }
namespace MoleMole::GalGame { class GalSetSpecialsNode; }

#define NIOJCODIGKB_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x135898C0)
#define NIOJCODIGKB_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x13589AE0)
#define NIOJCODIGKB_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x13589B70)
#define NIOJCODIGKB_EBJPDJIPAHJ_OFFSET UNITYSDK_OFFSET(0x13589C90)
#define NIOJCODIGKB_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x13589930)
#define NIOJCODIGKB_FIOLOKKBKFD_OFFSET UNITYSDK_OFFSET(0x13589970)
#define NIOJCODIGKB_HMEHDBKLDFO_OFFSET UNITYSDK_OFFSET(0x135899B0)
#define NIOJCODIGKB_IHEFDEBFANO_OFFSET UNITYSDK_OFFSET(0x13589D20)
#define NIOJCODIGKB_JGIHONEPIEC_OFFSET UNITYSDK_OFFSET(0x13589C00)
#define NIOJCODIGKB_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x135897E0)
#define NIOJCODIGKB_MEGFBAOOEJN_OFFSET UNITYSDK_OFFSET(0x13589A50)
#define NIOJCODIGKB_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x135899F0)
#define NIOJCODIGKB__CTOR_OFFSET UNITYSDK_OFFSET(0x13589A40)

inline static constexpr unsigned int NIOJCODIGKB_TypeDefinitionIndex = 45789;

class NIOJCODIGKB : public ::ICDNPGMAIKH
{
public:
	::MoleMole::GalGame::GalSetSpecialsNode* PLDBOFNPIBA; // 0x10
	::System::Boolean KECPIAOGCHC; // 0x18
	::System::Boolean CPEEOIAHCAG; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIOJCODIGKB__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::GalGame::GalPlayableNodeBase* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + NIOJCODIGKB_KBMCCJFGBFI_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIOJCODIGKB_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NIOJCODIGKB_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Boolean FIOLOKKBKFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NIOJCODIGKB_FIOLOKKBKFD_OFFSET))(this);
	}

	::System::Void HMEHDBKLDFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIOJCODIGKB_HMEHDBKLDFO_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIOJCODIGKB_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean MEGFBAOOEJN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NIOJCODIGKB_MEGFBAOOEJN_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIOJCODIGKB_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::GalGame::GalPlayableNodeBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + NIOJCODIGKB_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void JGIHONEPIEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIOJCODIGKB_JGIHONEPIEC_OFFSET))(this);
	}

	::System::Void EBJPDJIPAHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIOJCODIGKB_EBJPDJIPAHJ_OFFSET))(this);
	}

	::System::Boolean IHEFDEBFANO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NIOJCODIGKB_IHEFDEBFANO_OFFSET))(this);
	}
};
