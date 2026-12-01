#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICDNPGMAIKH.h"

namespace MoleMole::GalGame { class GalContinuousShakeNode; }
namespace MoleMole::GalGame { class GalPlayableNodeBase; }

#define MHGKIFGMFFL_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x131FA450)
#define MHGKIFGMFFL_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x131FA5E0)
#define MHGKIFGMFFL_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x131FA700)
#define MHGKIFGMFFL_EBJPDJIPAHJ_OFFSET UNITYSDK_OFFSET(0x131FA820)
#define MHGKIFGMFFL_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x131FA4C0)
#define MHGKIFGMFFL_FIOLOKKBKFD_OFFSET UNITYSDK_OFFSET(0x131FA550)
#define MHGKIFGMFFL_HMEHDBKLDFO_OFFSET UNITYSDK_OFFSET(0x131FA590)
#define MHGKIFGMFFL_IHEFDEBFANO_OFFSET UNITYSDK_OFFSET(0x131FA670)
#define MHGKIFGMFFL_JGIHONEPIEC_OFFSET UNITYSDK_OFFSET(0x131FA790)
#define MHGKIFGMFFL_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x131FA370)
#define MHGKIFGMFFL_MEGFBAOOEJN_OFFSET UNITYSDK_OFFSET(0x131FA8B0)
#define MHGKIFGMFFL_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x131FA500)
#define MHGKIFGMFFL__CTOR_OFFSET UNITYSDK_OFFSET(0x131FA5D0)

inline static constexpr unsigned int MHGKIFGMFFL_TypeDefinitionIndex = 67388;

class MHGKIFGMFFL : public ::ICDNPGMAIKH
{
public:
	::MoleMole::GalGame::GalContinuousShakeNode* KBLKDBHCOND; // 0x10
	::System::Boolean LJCMNCLDIBP; // 0x18
	::System::Boolean KECPIAOGCHC; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHGKIFGMFFL__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::GalGame::GalPlayableNodeBase* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + MHGKIFGMFFL_KBMCCJFGBFI_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHGKIFGMFFL_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHGKIFGMFFL_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHGKIFGMFFL_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean FIOLOKKBKFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHGKIFGMFFL_FIOLOKKBKFD_OFFSET))(this);
	}

	::System::Void HMEHDBKLDFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHGKIFGMFFL_HMEHDBKLDFO_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHGKIFGMFFL_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Boolean IHEFDEBFANO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHGKIFGMFFL_IHEFDEBFANO_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::GalGame::GalPlayableNodeBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + MHGKIFGMFFL_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void JGIHONEPIEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHGKIFGMFFL_JGIHONEPIEC_OFFSET))(this);
	}

	::System::Void EBJPDJIPAHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHGKIFGMFFL_EBJPDJIPAHJ_OFFSET))(this);
	}

	::System::Boolean MEGFBAOOEJN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHGKIFGMFFL_MEGFBAOOEJN_OFFSET))(this);
	}
};
