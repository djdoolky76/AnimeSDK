#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/BaseQualityFeature.h"

namespace UnityEngine::Rendering { template <typename T> class VolumeParameter_1; }
namespace UnityEngine::Rendering::Universal::Internal { class ShallowWaterFeature; }

#define MIHOYO_HYG_OVERRIDESHALLOWWATERFEATURE_APPLY_OFFSET UNITYSDK_OFFSET(0xD2236F0)
#define MIHOYO_HYG_OVERRIDESHALLOWWATERFEATURE_FINDSHALLOWWATERFEATURE_OFFSET UNITYSDK_OFFSET(0xD223400)
#define MIHOYO_HYG_OVERRIDESHALLOWWATERFEATURE_RESTOREORIGINAL_OFFSET UNITYSDK_OFFSET(0xD2239E0)
#define MIHOYO_HYG_OVERRIDESHALLOWWATERFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0xD223B40)
#define MIHOYO_HYG_OVERRIDESHALLOWWATERFEATURE___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0xD223C00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverrideShallowWaterFeature_TypeDefinitionIndex = 17685;

	class OverrideShallowWaterFeature : public ::miHoYo::HYG::BaseQualityFeature
	{
	public:
		static ::UnityEngine::Vector2Int* StaticGet_s_originalCanvasResolution()
		{
			return (::UnityEngine::Vector2Int*)Il2CppClass::FromTypeDefinitionIndex(OverrideShallowWaterFeature_TypeDefinitionIndex)->GetStaticField(0x9428, 1);
		}
		static ::System::Boolean* StaticGet_s_hasCachedOriginal()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OverrideShallowWaterFeature_TypeDefinitionIndex)->GetStaticField(0x9430, 1);
		}
		static ::System::Single* StaticGet_s_originalCanvasOrthographicSize()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(OverrideShallowWaterFeature_TypeDefinitionIndex)->GetStaticField(0x9434, 1);
		}
		::UnityEngine::Rendering::VolumeParameter_1<::System::Int32>* canvasResolutionX; // 0x18
		::UnityEngine::Rendering::VolumeParameter_1<::System::Int32>* canvasResolutionY; // 0x20
		::UnityEngine::Rendering::VolumeParameter_1<::System::Single>* canvasOrthographicSize; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDESHALLOWWATERFEATURE__CTOR_OFFSET))(this);
		}

		static ::UnityEngine::Rendering::Universal::Internal::ShallowWaterFeature* FindShallowWaterFeature()
		{
			return ((::UnityEngine::Rendering::Universal::Internal::ShallowWaterFeature*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDESHALLOWWATERFEATURE_FINDSHALLOWWATERFEATURE_OFFSET))();
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDESHALLOWWATERFEATURE_APPLY_OFFSET))(this);
		}

		static ::System::Void RestoreOriginal()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDESHALLOWWATERFEATURE_RESTOREORIGINAL_OFFSET))();
		}

		::System::Void __iFixBaseProxy_Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDESHALLOWWATERFEATURE___IFIXBASEPROXY_APPLY_OFFSET))(this);
		}
	};
}
