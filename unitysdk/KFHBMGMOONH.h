#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPBBGLJODOM.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class LookIKCfg; }
namespace MoleMole::GalGame { class MainCityChatLookIKNode; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }

#define KFHBMGMOONH_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x1C4076F0)
#define KFHBMGMOONH_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x1C407610)
#define KFHBMGMOONH_JMFDDNLNPAJ_OFFSET UNITYSDK_OFFSET(0x1C407A40)
#define KFHBMGMOONH_KJLNPFOALBG_OFFSET UNITYSDK_OFFSET(0x1C407780)
#define KFHBMGMOONH_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x1C4076E0)
#define KFHBMGMOONH__CTOR_OFFSET UNITYSDK_OFFSET(0x1C407590)

inline static constexpr unsigned int KFHBMGMOONH_TypeDefinitionIndex = 40852;

class KFHBMGMOONH : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatLookIKNode* _LCCBOGLEJLA_k__BackingField; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + KFHBMGMOONH__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + KFHBMGMOONH_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::MoleMole::GalGame::MainCityChatLookIKNode* OLCNOHFOOAE()
	{
		return ((::MoleMole::GalGame::MainCityChatLookIKNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFHBMGMOONH_OLCNOHFOOAE_OFFSET))(this);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + KFHBMGMOONH_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Boolean KJLNPFOALBG(::System::Int32 NHMHEDEOGLG, ::BPBBGLJODOM DNKAENIBGHP, ::System::Int32 KKLBCLOCHMM, ::System::Boolean IIHLNIBNJAC)
	{
		return ((::System::Boolean(*)(::System::Int32, ::BPBBGLJODOM, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + KFHBMGMOONH_KJLNPFOALBG_OFFSET))(NHMHEDEOGLG, DNKAENIBGHP, KKLBCLOCHMM, IIHLNIBNJAC);
	}

	static ::System::Boolean JMFDDNLNPAJ(::MoleMole::GalGame::LookIKCfg* HBJOMBHDEDL, ::System::Boolean BCHICHBPADI)
	{
		return ((::System::Boolean(*)(::MoleMole::GalGame::LookIKCfg*, ::System::Boolean))((::PBYTE)hIl2Cpp + KFHBMGMOONH_JMFDDNLNPAJ_OFFSET))(HBJOMBHDEDL, BCHICHBPADI);
	}
};
