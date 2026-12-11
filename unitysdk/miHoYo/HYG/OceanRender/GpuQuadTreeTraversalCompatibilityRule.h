#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/GraphicsDeviceType.h"
#include "unitysdk/UnityEngine/RuntimePlatform.h"
#include "unitysdk/miHoYo/HYG/OceanRender/GpuQuadTreeFeature.h"
#include "unitysdk/miHoYo/HYG/OceanRender/GpuQuadTreeTraversalDispatchMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_OCEANRENDER_GPUQUADTREETRAVERSALCOMPATIBILITYRULE_GET_DESC_OFFSET UNITYSDK_OFFSET(0xAE378A0)
#define MIHOYO_HYG_OCEANRENDER_GPUQUADTREETRAVERSALCOMPATIBILITYRULE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE376D0)
#define MIHOYO_HYG_OCEANRENDER_GPUQUADTREETRAVERSALCOMPATIBILITYRULE__CTOR_OFFSET UNITYSDK_OFFSET(0xAE37B10)

namespace miHoYo::HYG::OceanRender
{
	inline static constexpr unsigned int GpuQuadTreeTraversalCompatibilityRule_TypeDefinitionIndex = 5396;

	class GpuQuadTreeTraversalCompatibilityRule : public ::System::Object
	{
	public:
		::System::String* ruleId; // 0x10
		::System::Boolean enabled; // 0x18
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::miHoYo::HYG::OceanRender::GpuQuadTreeFeature>* features; // 0x20
		::UnityEngine::RuntimePlatform platform; // 0x28
		::UnityEngine::Rendering::GraphicsDeviceType graphicsApi; // 0x2C
		::System::Collections::Generic::List_1<::System::String*>* deviceModels; // 0x30
		::System::Collections::Generic::List_1<::System::String*>* gpuContains; // 0x38
		::System::Collections::Generic::List_1<::System::String*>* driverContains; // 0x40
		::System::Collections::Generic::List_1<::System::String*>* osContains; // 0x48
		::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalDispatchMode mode; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_GPUQUADTREETRAVERSALCOMPATIBILITYRULE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_GPUQUADTREETRAVERSALCOMPATIBILITYRULE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_GPUQUADTREETRAVERSALCOMPATIBILITYRULE_GET_DESC_OFFSET))(this);
		}
	};
}
