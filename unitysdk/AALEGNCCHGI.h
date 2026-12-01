#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PBAPLMBAJNP;
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define AALEGNCCHGI_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x136D15C0)
#define AALEGNCCHGI_FNDBCDPHEIB_OFFSET UNITYSDK_OFFSET(0x136D12B0)
#define AALEGNCCHGI_HGMAEAMOFBE_OFFSET UNITYSDK_OFFSET(0x136D1420)

inline static constexpr unsigned int AALEGNCCHGI_TypeDefinitionIndex = 58208;

class AALEGNCCHGI : public ::System::Object
{
public:
	static ::Nap::NapECS::EcsFilter* FNDBCDPHEIB(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::Nap::NapECS::EcsFilter*(*)(::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + AALEGNCCHGI_FNDBCDPHEIB_OFFSET))(BPCOEFHKJDL);
	}

	static ::System::Void HGMAEAMOFBE(::PBAPLMBAJNP* CPHJGEPICCM)
	{
		return ((::System::Void(*)(::PBAPLMBAJNP*))((::PBYTE)hIl2Cpp + AALEGNCCHGI_HGMAEAMOFBE_OFFSET))(CPHJGEPICCM);
	}

	static ::System::Void APNOPDLLKKA(::Nap::NapECS::EcsFilter* FKJFAOOCMMJ)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsFilter*))((::PBYTE)hIl2Cpp + AALEGNCCHGI_APNOPDLLKKA_OFFSET))(FKJFAOOCMMJ);
	}
};
