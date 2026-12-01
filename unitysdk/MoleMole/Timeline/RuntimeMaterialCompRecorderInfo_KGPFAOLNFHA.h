#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Timeline { class RuntimeMaterialInfo; }
namespace UnityEngine { class Material; }

#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_KGPFAOLNFHA_CCICPHNFMGL_OFFSET UNITYSDK_OFFSET(0x17D730C0)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_KGPFAOLNFHA__CTOR_OFFSET UNITYSDK_OFFSET(0x17D730B0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int RuntimeMaterialCompRecorderInfo_KGPFAOLNFHA_TypeDefinitionIndex = 77549;

	class RuntimeMaterialCompRecorderInfo_KGPFAOLNFHA : public ::System::Object
	{
	public:
		::UnityEngine::Material* ABBFELOOMPE; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_KGPFAOLNFHA__CTOR_OFFSET))(this);
		}

		::System::Boolean CCICPHNFMGL(::MoleMole::Timeline::RuntimeMaterialInfo* NHFPGOLMHFN)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Timeline::RuntimeMaterialInfo*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO_KGPFAOLNFHA_CCICPHNFMGL_OFFSET))(this, NHFPGOLMHFN);
		}
	};
}
