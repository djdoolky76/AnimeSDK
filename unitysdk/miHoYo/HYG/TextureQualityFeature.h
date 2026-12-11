#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseQualityFeature.h"

#define MIHOYO_HYG_TEXTUREQUALITYFEATURE_APPLY_OFFSET UNITYSDK_OFFSET(0x9EA6570)
#define MIHOYO_HYG_TEXTUREQUALITYFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x9EA66C0)
#define MIHOYO_HYG_TEXTUREQUALITYFEATURE___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0x9EA66B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TextureQualityFeature_TypeDefinitionIndex = 23269;

	class TextureQualityFeature : public ::miHoYo::HYG::BaseQualityFeature
	{
	public:
		::System::Single streamingMipmapsMemoryBudget; // 0x18
		::System::Int32 streamingMipmapsMaxLevelReduction; // 0x1C
		::System::Int32 streamingMipmapsRenderersPerFrame; // 0x20
		::System::Int32 streamingMipmapsMaxFileIORequests; // 0x24
		::System::Boolean streamingMipmapsEnableHighPriorityQueue; // 0x28
		::System::Boolean streamingMipmapsEnableVisibilityBias; // 0x29
		::System::Byte _padding0[0x2];
		::System::Int32 streamingMipmapsVisibilityBias; // 0x2C
		::System::Single streamingMipmapsVisibilityMinDistance; // 0x30
		::System::Int32 streamingMipmapsMinInvisibleFrames; // 0x34
		::System::Int32 streamingMipmapsMaxInvisibleFrames; // 0x38
		::System::Int32 avatarVTStreamingEntitiesPerFrame; // 0x3C
		::System::Single avatarVTStreamingMemoryBudget; // 0x40
		::System::Int32 textureArrayVTLoadsPerFrame; // 0x44
		::System::Int32 textureArrayVTShrinksPerFrame; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTUREQUALITYFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTUREQUALITYFEATURE_APPLY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTUREQUALITYFEATURE___IFIXBASEPROXY_APPLY_OFFSET))(this);
		}
	};
}
