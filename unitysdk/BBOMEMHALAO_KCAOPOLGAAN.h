#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/EnterBattleState.h"
#include "unitysdk/System/Object.h"

class BBOMEMHALAO;
class OEIBMDFCGNG;
namespace Nap::NapECS { class EcsEntity; }

#define BBOMEMHALAO_KCAOPOLGAAN_CADBCDMECEP_OFFSET UNITYSDK_OFFSET(0x18168B90)
#define BBOMEMHALAO_KCAOPOLGAAN_DLNJJMMHPOM_OFFSET UNITYSDK_OFFSET(0x181684F0)
#define BBOMEMHALAO_KCAOPOLGAAN_FGEAABBMPAA_OFFSET UNITYSDK_OFFSET(0x18168CF0)
#define BBOMEMHALAO_KCAOPOLGAAN_IMAELPFECPM_OFFSET UNITYSDK_OFFSET(0x18168DB0)
#define BBOMEMHALAO_KCAOPOLGAAN_NFIJMGOMJKL_OFFSET UNITYSDK_OFFSET(0x18168C40)
#define BBOMEMHALAO_KCAOPOLGAAN__CTOR_OFFSET UNITYSDK_OFFSET(0x181684E0)

inline static constexpr unsigned int BBOMEMHALAO_KCAOPOLGAAN_TypeDefinitionIndex = 87342;

class BBOMEMHALAO_KCAOPOLGAAN : public ::System::Object
{
public:
	::OEIBMDFCGNG* MIJKLCGHLCG; // 0x10
	::Nap::NapECS::EcsEntity* DMBMCPBOMMH; // 0x18
	::BBOMEMHALAO* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBOMEMHALAO_KCAOPOLGAAN__CTOR_OFFSET))(this);
	}

	::System::Void DLNJJMMHPOM(::MoleMole::Config::EnterBattleState KNIJMGMHKNA, ::MoleMole::Config::EnterBattleState GPMPDIGCOMM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::EnterBattleState, ::MoleMole::Config::EnterBattleState))((::PBYTE)hIl2Cpp + BBOMEMHALAO_KCAOPOLGAAN_DLNJJMMHPOM_OFFSET))(this, KNIJMGMHKNA, GPMPDIGCOMM);
	}

	::System::Void CADBCDMECEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBOMEMHALAO_KCAOPOLGAAN_CADBCDMECEP_OFFSET))(this);
	}

	::System::Void NFIJMGOMJKL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBOMEMHALAO_KCAOPOLGAAN_NFIJMGOMJKL_OFFSET))(this);
	}

	::System::Void FGEAABBMPAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBOMEMHALAO_KCAOPOLGAAN_FGEAABBMPAA_OFFSET))(this);
	}

	::System::Void IMAELPFECPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBOMEMHALAO_KCAOPOLGAAN_IMAELPFECPM_OFFSET))(this);
	}
};
