#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICDNPGMAIKH.h"

namespace MoleMole::GalGame { class GalPlayableNodeBase; }
namespace MoleMole::GalGame { class GalSoundActionNode; }

#define DJLGDDHAIGH_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x13272000)
#define DJLGDDHAIGH_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x13272190)
#define DJLGDDHAIGH_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x13272340)
#define DJLGDDHAIGH_EBJPDJIPAHJ_OFFSET UNITYSDK_OFFSET(0x132723D0)
#define DJLGDDHAIGH_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x13272070)
#define DJLGDDHAIGH_FIOLOKKBKFD_OFFSET UNITYSDK_OFFSET(0x13272100)
#define DJLGDDHAIGH_HMEHDBKLDFO_OFFSET UNITYSDK_OFFSET(0x13272140)
#define DJLGDDHAIGH_IHEFDEBFANO_OFFSET UNITYSDK_OFFSET(0x13272220)
#define DJLGDDHAIGH_JGIHONEPIEC_OFFSET UNITYSDK_OFFSET(0x13272460)
#define DJLGDDHAIGH_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x13271F20)
#define DJLGDDHAIGH_MEGFBAOOEJN_OFFSET UNITYSDK_OFFSET(0x132722B0)
#define DJLGDDHAIGH_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x132720B0)
#define DJLGDDHAIGH__CTOR_OFFSET UNITYSDK_OFFSET(0x13272180)

inline static constexpr unsigned int DJLGDDHAIGH_TypeDefinitionIndex = 58831;

class DJLGDDHAIGH : public ::ICDNPGMAIKH
{
public:
	::MoleMole::GalGame::GalSoundActionNode* BJNLDBEFJIL; // 0x10
	::System::Boolean LJCMNCLDIBP; // 0x18
	::System::Boolean KECPIAOGCHC; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJLGDDHAIGH__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::GalGame::GalPlayableNodeBase* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + DJLGDDHAIGH_KBMCCJFGBFI_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJLGDDHAIGH_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DJLGDDHAIGH_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJLGDDHAIGH_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean FIOLOKKBKFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DJLGDDHAIGH_FIOLOKKBKFD_OFFSET))(this);
	}

	::System::Void HMEHDBKLDFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJLGDDHAIGH_HMEHDBKLDFO_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJLGDDHAIGH_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Boolean IHEFDEBFANO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DJLGDDHAIGH_IHEFDEBFANO_OFFSET))(this);
	}

	::System::Boolean MEGFBAOOEJN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DJLGDDHAIGH_MEGFBAOOEJN_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::GalGame::GalPlayableNodeBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + DJLGDDHAIGH_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void EBJPDJIPAHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJLGDDHAIGH_EBJPDJIPAHJ_OFFSET))(this);
	}

	::System::Void JGIHONEPIEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJLGDDHAIGH_JGIHONEPIEC_OFFSET))(this);
	}
};
