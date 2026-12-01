#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GHADCFCIJEH.h"
#include "unitysdk/MKBOBACNCGM.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowEntityMoveComponent_MoveCmd_Dir.h"

class LEEHGPBJFCD;
class NKAGJDIDPDB;
namespace Nap::NapECS { class EcsWorld; }

#define BGKPPMPJMGO_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x1818E540)
#define BGKPPMPJMGO_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x1818EA10)
#define BGKPPMPJMGO_GMKMLILEIFO_OFFSET UNITYSDK_OFFSET(0x1818E8D0)
#define BGKPPMPJMGO_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1818EAB0)
#define BGKPPMPJMGO_LJKPEHHNDCD_OFFSET UNITYSDK_OFFSET(0x1818E9B0)
#define BGKPPMPJMGO_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1818E6D0)
#define BGKPPMPJMGO__CTOR_OFFSET UNITYSDK_OFFSET(0x1818E860)

inline static constexpr unsigned int BGKPPMPJMGO_TypeDefinitionIndex = 54286;

class BGKPPMPJMGO : public ::MKBOBACNCGM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGKPPMPJMGO__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + BGKPPMPJMGO_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BGKPPMPJMGO_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	static ::System::Void GMKMLILEIFO(::NKAGJDIDPDB* GNPDKAFNPPC, ::LEEHGPBJFCD* NLHMPDHLFNN)
	{
		return ((::System::Void(*)(::NKAGJDIDPDB*, ::LEEHGPBJFCD*))((::PBYTE)hIl2Cpp + BGKPPMPJMGO_GMKMLILEIFO_OFFSET))(GNPDKAFNPPC, NLHMPDHLFNN);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BGKPPMPJMGO_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + BGKPPMPJMGO_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::MoleMole::HollowChessboard::HollowEntityMoveComponent_MoveCmd_Dir LJKPEHHNDCD(::GHADCFCIJEH PGLFCCMIOBP)
	{
		return ((::MoleMole::HollowChessboard::HollowEntityMoveComponent_MoveCmd_Dir(*)(::GHADCFCIJEH))((::PBYTE)hIl2Cpp + BGKPPMPJMGO_LJKPEHHNDCD_OFFSET))(PGLFCCMIOBP);
	}
};
