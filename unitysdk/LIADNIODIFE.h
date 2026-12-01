#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIPFDKILODA.h"
#include "unitysdk/ICDNPGMAIKH.h"

namespace MoleMole::GalGame { class GalPlayableNodeBase; }
namespace MoleMole::GalGame { class GalSwitchSceneGroupNode; }

#define LIADNIODIFE_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x168186B0)
#define LIADNIODIFE_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x168189B0)
#define LIADNIODIFE_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x16818BF0)
#define LIADNIODIFE_EBJPDJIPAHJ_OFFSET UNITYSDK_OFFSET(0x16818AD0)
#define LIADNIODIFE_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x16818700)
#define LIADNIODIFE_FIOLOKKBKFD_OFFSET UNITYSDK_OFFSET(0x168187B0)
#define LIADNIODIFE_HMEHDBKLDFO_OFFSET UNITYSDK_OFFSET(0x168187F0)
#define LIADNIODIFE_IHEFDEBFANO_OFFSET UNITYSDK_OFFSET(0x16818B60)
#define LIADNIODIFE_JGIHONEPIEC_OFFSET UNITYSDK_OFFSET(0x16818920)
#define LIADNIODIFE_JKPCCEBFCAJ_OFFSET UNITYSDK_OFFSET(0x16818830)
#define LIADNIODIFE_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x16818600)
#define LIADNIODIFE_MEGFBAOOEJN_OFFSET UNITYSDK_OFFSET(0x16818890)
#define LIADNIODIFE_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x16818760)
#define LIADNIODIFE_PNIEANCICMA_OFFSET UNITYSDK_OFFSET(0x16818A40)
#define LIADNIODIFE__CTOR_OFFSET UNITYSDK_OFFSET(0x16818880)

inline static constexpr unsigned int LIADNIODIFE_TypeDefinitionIndex = 82984;

class LIADNIODIFE : public ::ICDNPGMAIKH
{
public:
	::MoleMole::GalGame::GalSwitchSceneGroupNode* POBMLHLHJEN; // 0x10
	::System::Boolean LJCMNCLDIBP; // 0x18
	::System::Boolean KECPIAOGCHC; // 0x19
	::System::Boolean IJNLFBEFFBI; // 0x1A

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIADNIODIFE__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::GalGame::GalPlayableNodeBase* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + LIADNIODIFE_KBMCCJFGBFI_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIADNIODIFE_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIADNIODIFE_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIADNIODIFE_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean FIOLOKKBKFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIADNIODIFE_FIOLOKKBKFD_OFFSET))(this);
	}

	::System::Void HMEHDBKLDFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIADNIODIFE_HMEHDBKLDFO_OFFSET))(this);
	}

	::System::Void JKPCCEBFCAJ(::FIPFDKILODA CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::FIPFDKILODA))((::PBYTE)hIl2Cpp + LIADNIODIFE_JKPCCEBFCAJ_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Boolean MEGFBAOOEJN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIADNIODIFE_MEGFBAOOEJN_OFFSET))(this);
	}

	::System::Void JGIHONEPIEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIADNIODIFE_JGIHONEPIEC_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIADNIODIFE_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void PNIEANCICMA(::FIPFDKILODA JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::FIPFDKILODA))((::PBYTE)hIl2Cpp + LIADNIODIFE_PNIEANCICMA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void EBJPDJIPAHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIADNIODIFE_EBJPDJIPAHJ_OFFSET))(this);
	}

	::System::Boolean IHEFDEBFANO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIADNIODIFE_IHEFDEBFANO_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::GalGame::GalPlayableNodeBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + LIADNIODIFE_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC);
	}
};
