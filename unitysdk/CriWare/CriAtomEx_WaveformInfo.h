#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define CRIWARE_CRIATOMEX_WAVEFORMINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xD912A70)

namespace CriWare
{
	inline static constexpr unsigned int CriAtomEx_WaveformInfo_TypeDefinitionIndex = 57321;

	struct alignas(8) CriAtomEx_WaveformInfo
	{
		::System::Int32 waveId; // 0x10
		::System::UInt32 format; // 0x14
		::System::Int32 samplingRate; // 0x18
		::System::Int32 numChannels; // 0x1C
		::System::Int64 numSamples; // 0x20
		::System::Boolean streamingFlag; // 0x28
		::System::Byte _padding0[0x7];
		::Il2CppArray<::System::UInt32>* reserved; // 0x30

		::System::Void _ctor(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEX_WAVEFORMINFO__CTOR_OFFSET))(this, AB86B43DFE29D347, B767C25FFE5994C1);
		}
	};
}
