#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsFilter.h"

namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { template <typename T> class Action_1; }

#define MDJNCJJOKJD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15D54AE0)
#define MDJNCJJOKJD__CTOR_OFFSET UNITYSDK_OFFSET(0x15D54A10)

inline static constexpr unsigned int MDJNCJJOKJD_TypeDefinitionIndex = 75532;

class MDJNCJJOKJD : public ::Nap::NapECS::EcsFilter
{
public:
	::System::Void _ctor(::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::Boolean DCPHADDHOBL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*, ::System::Boolean))((::PBYTE)hIl2Cpp + MDJNCJJOKJD__CTOR_OFFSET))(this, BPCOEFHKJDL, DCPHADDHOBL);
	}

	::System::Void _ctor_1(::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::Action_1<::Nap::NapECS::EcsEntity*>* MFBLPDPAOOG, ::System::Action_1<::Nap::NapECS::EcsEntity*>* CBLBHGBKHIG, ::System::Boolean DCPHADDHOBL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*, ::System::Action_1<::Nap::NapECS::EcsEntity*>*, ::System::Action_1<::Nap::NapECS::EcsEntity*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MDJNCJJOKJD__CTOR_1_OFFSET))(this, BPCOEFHKJDL, MFBLPDPAOOG, CBLBHGBKHIG, DCPHADDHOBL);
	}
};
