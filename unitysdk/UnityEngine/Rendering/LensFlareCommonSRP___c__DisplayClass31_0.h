#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class LensFlareCommonSRP_LensFlareCompInfo; }
namespace UnityEngine::Rendering { class LensFlareComponentSRP; }

#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP___C__DISPLAYCLASS31_0__ADDDATA_B__0_OFFSET UNITYSDK_OFFSET(0x14CF4720)
#define UNITYENGINE_RENDERING_LENSFLARECOMMONSRP___C__DISPLAYCLASS31_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14CEBC00)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int LensFlareCommonSRP___c__DisplayClass31_0_TypeDefinitionIndex = 54456;

	class LensFlareCommonSRP___c__DisplayClass31_0 : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::LensFlareComponentSRP* newData; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP___C__DISPLAYCLASS31_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _AddData_b__0(::UnityEngine::Rendering::LensFlareCommonSRP_LensFlareCompInfo* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::LensFlareCommonSRP_LensFlareCompInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMMONSRP___C__DISPLAYCLASS31_0__ADDDATA_B__0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
