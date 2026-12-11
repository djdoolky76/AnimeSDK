#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/miHoYo/HYG/ShaderParamType.h"

namespace System { class String; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Texture; }

#define MIHOYO_HYG_GLOBALSHADERPARAMSTRUCT_APPLY_OFFSET UNITYSDK_OFFSET(0x9DFB5D0)
#define MIHOYO_HYG_GLOBALSHADERPARAMSTRUCT_GETPARAMLABELNAME_OFFSET UNITYSDK_OFFSET(0x9DFB980)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GlobalShaderParamStruct_TypeDefinitionIndex = 23006;

	struct alignas(8) GlobalShaderParamStruct
	{
		::System::String* paramName; // 0x10
		::System::String* paramName2; // 0x18
		::miHoYo::HYG::ShaderParamType paramType; // 0x20
		::System::Byte _padding0[0x4];
		::System::String* label; // 0x28
		::System::Single floatValue; // 0x30
		::UnityEngine::Vector4 vectorValue; // 0x34
		::System::Boolean linear; // 0x44
		::System::Byte _padding1[0x3];
		::UnityEngine::Color colorValue; // 0x48
		::UnityEngine::Matrix4x4 matrix4x4Value; // 0x58
		::UnityEngine::Texture* textureValue; // 0x98
		::System::Int32 integerValue; // 0xA0
		::UnityEngine::Vector2 sliderDynamicRange; // 0xA4
		::UnityEngine::Vector2 minmaxRangeValue; // 0xAC
		::System::Boolean boolValue; // 0xB4
		::System::Byte _padding2[0x3];
		::UnityEngine::Texture2D* rampValue; // 0xB8

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALSHADERPARAMSTRUCT_APPLY_OFFSET))(this);
		}

		::System::String* GetParamLabelName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALSHADERPARAMSTRUCT_GETPARAMLABELNAME_OFFSET))(this);
		}
	};
}
