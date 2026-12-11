#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::OceanRender { class GpuQuadTreeTraversalCompatibilityRule; }

#define MIHOYO_HYG_OCEANRENDER_GPUQUADTREETRAVERSALCOMPATIBILITYCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7BF190)
#define MIHOYO_HYG_OCEANRENDER_GPUQUADTREETRAVERSALCOMPATIBILITYCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB7BF0D0)

namespace miHoYo::HYG::OceanRender
{
	inline static constexpr unsigned int GpuQuadTreeTraversalCompatibilityConfig_TypeDefinitionIndex = 8859;

	class GpuQuadTreeTraversalCompatibilityConfig : public ::System::Object
	{
	public:
		// static const ::System::String* ResPath; // 0x0
		::System::Boolean enabled; // 0x10
		::System::Byte _padding0[0x7];
		::System::String* revision; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalCompatibilityRule*>* rules; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_GPUQUADTREETRAVERSALCOMPATIBILITYCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANRENDER_GPUQUADTREETRAVERSALCOMPATIBILITYCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
