#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICDNPGMAIKH.h"

namespace MoleMole::GalGame { class GalPlayArgueHealthChangeNode; }
namespace MoleMole::GalGame { class GalPlayableNodeBase; }

#define MAEELNPDIAN_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x162FA100)
#define MAEELNPDIAN_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x162FA3B0)
#define MAEELNPDIAN_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x162FA320)
#define MAEELNPDIAN_EBJPDJIPAHJ_OFFSET UNITYSDK_OFFSET(0x162FA560)
#define MAEELNPDIAN_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x162FA170)
#define MAEELNPDIAN_FIOLOKKBKFD_OFFSET UNITYSDK_OFFSET(0x162FA1B0)
#define MAEELNPDIAN_HMEHDBKLDFO_OFFSET UNITYSDK_OFFSET(0x162FA1F0)
#define MAEELNPDIAN_IHEFDEBFANO_OFFSET UNITYSDK_OFFSET(0x162FA440)
#define MAEELNPDIAN_JGIHONEPIEC_OFFSET UNITYSDK_OFFSET(0x162FA4D0)
#define MAEELNPDIAN_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x162FA020)
#define MAEELNPDIAN_MEGFBAOOEJN_OFFSET UNITYSDK_OFFSET(0x162FA290)
#define MAEELNPDIAN_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x162FA230)
#define MAEELNPDIAN__CTOR_OFFSET UNITYSDK_OFFSET(0x162FA280)

inline static constexpr unsigned int MAEELNPDIAN_TypeDefinitionIndex = 45451;

class MAEELNPDIAN : public ::ICDNPGMAIKH
{
public:
	::MoleMole::GalGame::GalPlayArgueHealthChangeNode* PIBLEFLCKPD; // 0x10
	::System::Boolean CPEEOIAHCAG; // 0x18
	::System::Boolean KECPIAOGCHC; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEELNPDIAN__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::GalGame::GalPlayableNodeBase* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + MAEELNPDIAN_KBMCCJFGBFI_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEELNPDIAN_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEELNPDIAN_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Boolean FIOLOKKBKFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEELNPDIAN_FIOLOKKBKFD_OFFSET))(this);
	}

	::System::Void HMEHDBKLDFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEELNPDIAN_HMEHDBKLDFO_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEELNPDIAN_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean MEGFBAOOEJN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEELNPDIAN_MEGFBAOOEJN_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::GalGame::GalPlayableNodeBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + MAEELNPDIAN_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEELNPDIAN_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Boolean IHEFDEBFANO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEELNPDIAN_IHEFDEBFANO_OFFSET))(this);
	}

	::System::Void JGIHONEPIEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEELNPDIAN_JGIHONEPIEC_OFFSET))(this);
	}

	::System::Void EBJPDJIPAHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAEELNPDIAN_EBJPDJIPAHJ_OFFSET))(this);
	}
};
