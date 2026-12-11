#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class LensFlareComponentSRP; }

#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_LENSFLARECOMPINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x14CEBCE0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int LensFlareCommonSRP_LensFlareCompInfo_TypeDefinitionIndex = 54455;

	class LensFlareCommonSRP_LensFlareCompInfo : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::LensFlareComponentSRP* comp; // 0x10
		::System::Int32 index; // 0x18

		::System::Void _ctor(::System::Int32 B3851F917B499A71, ::UnityEngine::Rendering::LensFlareComponentSRP* E96224971A1C9615)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Rendering::LensFlareComponentSRP*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP_LENSFLARECOMPINFO__CTOR_OFFSET))(this, B3851F917B499A71, E96224971A1C9615);
		}
	};
}
