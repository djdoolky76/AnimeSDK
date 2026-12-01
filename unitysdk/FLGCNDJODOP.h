#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/ComponentMask.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsFilter; }

#define FLGCNDJODOP_BGMKLALLGEO_OFFSET UNITYSDK_OFFSET(0x17BB7230)
#define FLGCNDJODOP_FJINLJIFIMD_OFFSET UNITYSDK_OFFSET(0x8379C0)
#define FLGCNDJODOP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8379B0)
#define FLGCNDJODOP__CTOR_OFFSET UNITYSDK_OFFSET(0x837760)

inline static constexpr unsigned int FLGCNDJODOP_TypeDefinitionIndex = 62106;

struct alignas(4) FLGCNDJODOP
{
	::Nap::NapECS::ComponentMask PPNCNODJBEI; // 0x10
	::Nap::NapECS::ComponentMask JCCPHIHLMOC; // 0x50
	::System::Boolean LFKNJAFLJNK; // 0x90
	::System::Boolean EBFLKDDHCOH; // 0x91

	::System::Void _ctor(::Nap::NapECS::ComponentMask CCJEDFGNKBF, ::Nap::NapECS::ComponentMask PDHPHMANOLA, ::System::Boolean MDKLBINCMAG)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::ComponentMask, ::Nap::NapECS::ComponentMask, ::System::Boolean))((::PBYTE)hIl2Cpp + FLGCNDJODOP__CTOR_OFFSET))(this, CCJEDFGNKBF, PDHPHMANOLA, MDKLBINCMAG);
	}

	::System::Void _ctor_1(::Nap::NapECS::EcsFilter* FKJFAOOCMMJ, ::System::Boolean MDKLBINCMAG)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsFilter*, ::System::Boolean))((::PBYTE)hIl2Cpp + FLGCNDJODOP__CTOR_1_OFFSET))(this, FKJFAOOCMMJ, MDKLBINCMAG);
	}

	::System::Boolean FJINLJIFIMD(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FLGCNDJODOP_FJINLJIFIMD_OFFSET))(this, GKLLGGAELNG);
	}

	/*
	static ::FLGCNDJODOP BGMKLALLGEO(::Nap::NapECS::EcsFilter* FKJFAOOCMMJ)
	{
		return ((::FLGCNDJODOP(*)(::Nap::NapECS::EcsFilter*))((::PBYTE)hIl2Cpp + FLGCNDJODOP_BGMKLALLGEO_OFFSET))(FKJFAOOCMMJ);
	}
	*/
};
