#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICDNPGMAIKH.h"

namespace MoleMole::GalGame { class GalPlayArgueStartNode; }
namespace MoleMole::GalGame { class GalPlayableNodeBase; }

#define MECOBLKBOOO_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x15DC5D10)
#define MECOBLKBOOO_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x15DC60E0)
#define MECOBLKBOOO_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x15DC5EA0)
#define MECOBLKBOOO_EBJPDJIPAHJ_OFFSET UNITYSDK_OFFSET(0x15DC6050)
#define MECOBLKBOOO_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x15DC5D80)
#define MECOBLKBOOO_FIOLOKKBKFD_OFFSET UNITYSDK_OFFSET(0x15DC5DC0)
#define MECOBLKBOOO_HMEHDBKLDFO_OFFSET UNITYSDK_OFFSET(0x15DC5E00)
#define MECOBLKBOOO_IHEFDEBFANO_OFFSET UNITYSDK_OFFSET(0x15DC5F30)
#define MECOBLKBOOO_JGIHONEPIEC_OFFSET UNITYSDK_OFFSET(0x15DC5FC0)
#define MECOBLKBOOO_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x15DC5C30)
#define MECOBLKBOOO_MEGFBAOOEJN_OFFSET UNITYSDK_OFFSET(0x15DC6170)
#define MECOBLKBOOO_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x15DC5E40)
#define MECOBLKBOOO__CTOR_OFFSET UNITYSDK_OFFSET(0x15DC5E90)

inline static constexpr unsigned int MECOBLKBOOO_TypeDefinitionIndex = 55052;

class MECOBLKBOOO : public ::ICDNPGMAIKH
{
public:
	::MoleMole::GalGame::GalPlayArgueStartNode* GJKGMGGFMAI; // 0x10
	::System::Boolean CPEEOIAHCAG; // 0x18
	::System::Boolean KECPIAOGCHC; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MECOBLKBOOO__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::GalGame::GalPlayableNodeBase* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + MECOBLKBOOO_KBMCCJFGBFI_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MECOBLKBOOO_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MECOBLKBOOO_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Boolean FIOLOKKBKFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MECOBLKBOOO_FIOLOKKBKFD_OFFSET))(this);
	}

	::System::Void HMEHDBKLDFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MECOBLKBOOO_HMEHDBKLDFO_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MECOBLKBOOO_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::GalGame::GalPlayableNodeBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + MECOBLKBOOO_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean IHEFDEBFANO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MECOBLKBOOO_IHEFDEBFANO_OFFSET))(this);
	}

	::System::Void JGIHONEPIEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MECOBLKBOOO_JGIHONEPIEC_OFFSET))(this);
	}

	::System::Void EBJPDJIPAHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MECOBLKBOOO_EBJPDJIPAHJ_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MECOBLKBOOO_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Boolean MEGFBAOOEJN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MECOBLKBOOO_MEGFBAOOEJN_OFFSET))(this);
	}
};
