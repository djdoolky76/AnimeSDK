#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/AssetPathInSRP.h"

namespace UnityEngine { class GameObject; }

#define FAMAFOBEONP_DKFHFBGOHBM_OFFSET UNITYSDK_OFFSET(0x19F55DA0)
#define FAMAFOBEONP_INEOCOPIJCO_OFFSET UNITYSDK_OFFSET(0x19F55E50)
#define FAMAFOBEONP_JKIBKJEJOHN_OFFSET UNITYSDK_OFFSET(0x19F55F60)
#define FAMAFOBEONP_MCPIODJMMAF_OFFSET UNITYSDK_OFFSET(0x19F55F00)
#define FAMAFOBEONP__CTOR_OFFSET UNITYSDK_OFFSET(0x19F55D90)

inline static constexpr unsigned int FAMAFOBEONP_TypeDefinitionIndex = 41538;

class FAMAFOBEONP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAMAFOBEONP__CTOR_OFFSET))(this);
	}

	static ::System::Void DKFHFBGOHBM(::UnityEngine::NAPRenderPipeline0::AssetPathInSRP PNMFOKAHPHG, ::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::System::Void(*)(::UnityEngine::NAPRenderPipeline0::AssetPathInSRP, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + FAMAFOBEONP_DKFHFBGOHBM_OFFSET))(PNMFOKAHPHG, GMMOMGHMCJI);
	}

	static ::UnityEngine::GameObject* INEOCOPIJCO(::UnityEngine::NAPRenderPipeline0::AssetPathInSRP PNMFOKAHPHG)
	{
		return ((::UnityEngine::GameObject*(*)(::UnityEngine::NAPRenderPipeline0::AssetPathInSRP))((::PBYTE)hIl2Cpp + FAMAFOBEONP_INEOCOPIJCO_OFFSET))(PNMFOKAHPHG);
	}

	::UnityEngine::GameObject* MCPIODJMMAF(::UnityEngine::NAPRenderPipeline0::AssetPathInSRP PNMFOKAHPHG)
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::AssetPathInSRP))((::PBYTE)hIl2Cpp + FAMAFOBEONP_MCPIODJMMAF_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void JKIBKJEJOHN(::UnityEngine::NAPRenderPipeline0::AssetPathInSRP PNMFOKAHPHG, ::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::AssetPathInSRP, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + FAMAFOBEONP_JKIBKJEJOHN_OFFSET))(this, PNMFOKAHPHG, GMMOMGHMCJI);
	}
};
