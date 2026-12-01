#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/CharacterAliveState.h"
#include "unitysdk/MoleMole/Config/EntityType.h"

#define JMDCHOJLJBH_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x16295FA0)
#define JMDCHOJLJBH_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x162960F0)
#define JMDCHOJLJBH_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x16296030)
#define JMDCHOJLJBH__CCTOR_OFFSET UNITYSDK_OFFSET(0x16295F20)
#define JMDCHOJLJBH__CTOR_OFFSET UNITYSDK_OFFSET(0x16295F90)

inline static constexpr unsigned int JMDCHOJLJBH_TypeDefinitionIndex = 80994;

class JMDCHOJLJBH : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xD; // 0x0
	::MoleMole::Config::CharacterAliveState GHCHIGBKJEE; // 0x20
	::MoleMole::Config::EntityType LOGFCPHFHFF; // 0x24
	::MoleMole::Config::CharacterAliveState DBOHOKANNIP; // 0x28
	::System::UInt32 JDDKMGHMCKC; // 0x2C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JMDCHOJLJBH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMDCHOJLJBH__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMDCHOJLJBH_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PPBFFOGFOEO, ::System::UInt32 JDDKMGHMCKC, ::MoleMole::Config::CharacterAliveState FNJNGJAGFCK, ::MoleMole::Config::CharacterAliveState NDCNIAFCMCL, ::MoleMole::Config::EntityType GIFOCLMAOPI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::MoleMole::Config::CharacterAliveState, ::MoleMole::Config::CharacterAliveState, ::MoleMole::Config::EntityType))((::PBYTE)hIl2Cpp + JMDCHOJLJBH_PJPMNEMEHCJ_OFFSET))(this, PPBFFOGFOEO, JDDKMGHMCKC, FNJNGJAGFCK, NDCNIAFCMCL, GIFOCLMAOPI);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMDCHOJLJBH_KNGGFBIANFE_OFFSET))(this);
	}
};
