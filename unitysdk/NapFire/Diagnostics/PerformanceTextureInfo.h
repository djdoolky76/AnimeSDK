#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define NAPFIRE_DIAGNOSTICS_PERFORMANCETEXTUREINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D734690)

namespace NapFire::Diagnostics
{
	inline static constexpr unsigned int PerformanceTextureInfo_TypeDefinitionIndex = 18190;

	class PerformanceTextureInfo : public ::System::Object
	{
	public:
		::System::String* Format; // 0x10
		::System::String* Kind; // 0x18
		::System::String* Name; // 0x20
		::System::String* Owner; // 0x28
		::System::Boolean Transient; // 0x30
		::System::Byte _padding0[0x3];
		::System::Int32 Mips; // 0x34
		::System::Int32 Width; // 0x38
		::System::Int32 Height; // 0x3C
		::System::Int64 EstimatedGpuBytes; // 0x40
		::System::Int32 Samples; // 0x48
		::System::Int32 Depth; // 0x4C
		::System::Int64 UnityObjectBytes; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCETEXTUREINFO__CTOR_OFFSET))(this);
		}
	};
}
