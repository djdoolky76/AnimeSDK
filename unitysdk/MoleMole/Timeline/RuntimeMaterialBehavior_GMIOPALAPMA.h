#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Timeline { class RuntimeMaterialCompRecorderInfo; }
namespace UnityEngine { class Renderer; }

#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_GMIOPALAPMA_NHFLKFGLNHG_OFFSET UNITYSDK_OFFSET(0x1D2DF6D0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_GMIOPALAPMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D2DF6C0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int RuntimeMaterialBehavior_GMIOPALAPMA_TypeDefinitionIndex = 39750;

	class RuntimeMaterialBehavior_GMIOPALAPMA : public ::System::Object
	{
	public:
		::UnityEngine::Renderer* JCDIKCGFEDG; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_GMIOPALAPMA__CTOR_OFFSET))(this);
		}

		::System::Boolean NHFLKFGLNHG(::MoleMole::Timeline::RuntimeMaterialCompRecorderInfo* FLMFNNFBNAC)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Timeline::RuntimeMaterialCompRecorderInfo*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALBEHAVIOR_GMIOPALAPMA_NHFLKFGLNHG_OFFSET))(this, FLMFNNFBNAC);
		}
	};
}
