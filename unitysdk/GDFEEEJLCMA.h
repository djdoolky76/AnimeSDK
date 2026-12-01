#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Battle/LevelQuestConditionOperation.h"
#include "unitysdk/MoleMole/Battle/LevelQuestOperation.h"
#include "unitysdk/NDJOJFEBDBM.h"

class BKEEFNHDGGK;
class CDLCACNPKEI;
class HJHDHIOGGAI;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class Action; }

#define GDFEEEJLCMA_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x13BFB0F0)
#define GDFEEEJLCMA_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x13BFA7D0)
#define GDFEEEJLCMA_DPBMCPNJMKJ_OFFSET UNITYSDK_OFFSET(0x13BFB670)
#define GDFEEEJLCMA_FPHPLLAFAKA_OFFSET UNITYSDK_OFFSET(0x13BFB7B0)
#define GDFEEEJLCMA_GFPFPNAKEAG_OFFSET UNITYSDK_OFFSET(0x13BFB8E0)
#define GDFEEEJLCMA_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x13BFB5E0)
#define GDFEEEJLCMA_IELOGICDMBI_OFFSET UNITYSDK_OFFSET(0x13BFB080)
#define GDFEEEJLCMA_IINNHMLGJGA_OFFSET UNITYSDK_OFFSET(0x13BFAB20)
#define GDFEEEJLCMA_LBNBJNHNCAO_OFFSET UNITYSDK_OFFSET(0x13BFAE10)
#define GDFEEEJLCMA_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x13BFB590)
#define GDFEEEJLCMA_OEDKJGMCKHA_OFFSET UNITYSDK_OFFSET(0x13BFAD40)
#define GDFEEEJLCMA_PPELEPFLHNE_OFFSET UNITYSDK_OFFSET(0x13BFB270)
#define GDFEEEJLCMA__CTOR_OFFSET UNITYSDK_OFFSET(0x13BFAAD0)

inline static constexpr unsigned int GDFEEEJLCMA_TypeDefinitionIndex = 43594;

class GDFEEEJLCMA : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFEEEJLCMA__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GDFEEEJLCMA_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	static ::System::Boolean IINNHMLGJGA(::CDLCACNPKEI* MDGNKOIMIDJ, ::System::Int32 JEMMKJJABFP, ::System::Action* KIKEDGNKOIB, ::System::Action* INGKPIKPCPG, ::System::Action* FKCKDEGGEIC)
	{
		return ((::System::Boolean(*)(::CDLCACNPKEI*, ::System::Int32, ::System::Action*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + GDFEEEJLCMA_IINNHMLGJGA_OFFSET))(MDGNKOIMIDJ, JEMMKJJABFP, KIKEDGNKOIB, INGKPIKPCPG, FKCKDEGGEIC);
	}

	::System::Void OEDKJGMCKHA(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GDFEEEJLCMA_OEDKJGMCKHA_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Int32 IELOGICDMBI(::System::Int32 LBPCHNDDMNA, ::MoleMole::Battle::LevelQuestConditionOperation KMLFAPFNPGO, ::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Int32(*)(::System::Int32, ::MoleMole::Battle::LevelQuestConditionOperation, ::System::Int32))((::PBYTE)hIl2Cpp + GDFEEEJLCMA_IELOGICDMBI_OFFSET))(LBPCHNDDMNA, KMLFAPFNPGO, HNKPIJBBEMN);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + GDFEEEJLCMA_ANNJEGKCDHP_OFFSET))(this, GKLLGGAELNG);
	}

	static ::System::Void PPELEPFLHNE(::CDLCACNPKEI* MDGNKOIMIDJ, ::System::Int32 JEMMKJJABFP, ::System::Boolean LDHPEIDAJNJ, ::MoleMole::Battle::LevelQuestConditionOperation KMLFAPFNPGO, ::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::CDLCACNPKEI*, ::System::Int32, ::System::Boolean, ::MoleMole::Battle::LevelQuestConditionOperation, ::System::Int32))((::PBYTE)hIl2Cpp + GDFEEEJLCMA_PPELEPFLHNE_OFFSET))(MDGNKOIMIDJ, JEMMKJJABFP, LDHPEIDAJNJ, KMLFAPFNPGO, HNKPIJBBEMN);
	}

	::System::Void LBNBJNHNCAO(::BKEEFNHDGGK* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::BKEEFNHDGGK*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GDFEEEJLCMA_LBNBJNHNCAO_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + GDFEEEJLCMA_NCHMFOGDCLG_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GDFEEEJLCMA_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Int32 DPBMCPNJMKJ(::CDLCACNPKEI* MDGNKOIMIDJ, ::System::Int32 JEMMKJJABFP, ::System::Boolean LDHPEIDAJNJ)
	{
		return ((::System::Int32(*)(::CDLCACNPKEI*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + GDFEEEJLCMA_DPBMCPNJMKJ_OFFSET))(MDGNKOIMIDJ, JEMMKJJABFP, LDHPEIDAJNJ);
	}

	static ::System::Int32 FPHPLLAFAKA(::CDLCACNPKEI* MDGNKOIMIDJ, ::System::Int32 JEMMKJJABFP)
	{
		return ((::System::Int32(*)(::CDLCACNPKEI*, ::System::Int32))((::PBYTE)hIl2Cpp + GDFEEEJLCMA_FPHPLLAFAKA_OFFSET))(MDGNKOIMIDJ, JEMMKJJABFP);
	}

	static ::System::Void GFPFPNAKEAG(::CDLCACNPKEI* MDGNKOIMIDJ, ::System::Int32 JEMMKJJABFP, ::MoleMole::Battle::LevelQuestOperation KMLFAPFNPGO)
	{
		return ((::System::Void(*)(::CDLCACNPKEI*, ::System::Int32, ::MoleMole::Battle::LevelQuestOperation))((::PBYTE)hIl2Cpp + GDFEEEJLCMA_GFPFPNAKEAG_OFFSET))(MDGNKOIMIDJ, JEMMKJJABFP, KMLFAPFNPGO);
	}
};
