#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }

#define MIHOYO_HYG_HLOD_STREAMINGCONFIG_AAC04B0DA2F786A4_OFFSET UNITYSDK_OFFSET(0x8902890)
#define MIHOYO_HYG_HLOD_STREAMINGCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8902950)

namespace miHoYo::HYG::HLOD
{
	inline static constexpr unsigned int StreamingConfig_TypeDefinitionIndex = 19697;

	class StreamingConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Single cellSize; // 0x18
		::System::Single loadDistance; // 0x1C
		::System::Single unloadDistance; // 0x20
		::System::Boolean ignoreYaxis; // 0x24
		::System::Byte _padding0[0x3];
		::System::Int32 maxLoadsPerFrame; // 0x28
		::System::Int32 tileCacheThreshold; // 0x2C
		::System::Boolean includeInactive; // 0x30
		::System::Boolean hlodIncludeInactive; // 0x31
		::System::Boolean supportPointLight; // 0x32
		::System::Boolean generatePerCellCollision; // 0x33
		::System::Int32 collisionTargetTriangles; // 0x34
		::System::Int32 maxTotalProxyTriangles; // 0x38
		::System::Int32 largeObjectTriThreshold; // 0x3C
		::System::Single maxAvgTriangleArea; // 0x40
		::System::Single simplificationRatio; // 0x44
		::System::Single alphaTestMaxDiscardFraction; // 0x48
		::System::Single proxyCullDistance; // 0x4C
		::System::Single fadeTransitionWidth; // 0x50
		::System::Int32 maxClusterOpsPerFrame; // 0x54
		::System::Single hysteresisBuffer; // 0x58
		::System::Boolean enableCrossfade; // 0x5C
		::System::Boolean enableLodBridge; // 0x5D
		::System::Byte _padding1[0x2];
		::System::Single proxyCrossfadeDuration; // 0x60
		::System::Single lodCullPreloadMargin; // 0x64
		::System::Boolean warmupProxyShaderOnLoad; // 0x68
		::System::Byte _padding2[0x7];
		::Il2CppArray<::System::String*>* editorWarmupShaderNames; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HLOD_STREAMINGCONFIG__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::HLOD::StreamingConfig* AAC04B0DA2F786A4()
		{
			return ((::miHoYo::HYG::HLOD::StreamingConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_HLOD_STREAMINGCONFIG_AAC04B0DA2F786A4_OFFSET))();
		}
	};
}
