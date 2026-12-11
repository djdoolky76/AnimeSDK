#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/OceanRender/GpuQuadTreeTraversalCompatibilitySource.h"
#include "unitysdk/miHoYo/HYG/OceanRender/GpuQuadTreeTraversalDispatchMode.h"

namespace System { class String; }

#define AA326A1DE4FAADEB__CTOR_OFFSET UNITYSDK_OFFSET(0xB44A810)

inline static constexpr unsigned int AA326A1DE4FAADEB_TypeDefinitionIndex = 898;

struct alignas(8) AA326A1DE4FAADEB
{
	::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalDispatchMode B1BF81267B3BC0D2; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* A70D6D7C4C8F4459; // 0x18
	::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalCompatibilitySource BCBE9694828E07D1; // 0x20
	::System::Byte _padding1[0x4];
	::System::String* A11F0D73BF395C60; // 0x28

	::System::Void _ctor(::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalDispatchMode AD0883B4E44D676B, ::System::String* ADC23FB4D108BF68, ::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalCompatibilitySource FF234AD3F764F6AB, ::System::String* A2DB238126E42D57)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalDispatchMode, ::System::String*, ::miHoYo::HYG::OceanRender::GpuQuadTreeTraversalCompatibilitySource, ::System::String*))((::PBYTE)hIl2Cpp + AA326A1DE4FAADEB__CTOR_OFFSET))(this, AD0883B4E44D676B, ADC23FB4D108BF68, FF234AD3F764F6AB, A2DB238126E42D57);
	}
};
