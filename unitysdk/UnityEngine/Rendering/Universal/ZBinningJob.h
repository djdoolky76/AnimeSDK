#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Mathematics/float2.h"
#include "unitysdk/System/ValueTuple_2.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_ZBINNINGJOB_DECODEHEADER_OFFSET UNITYSDK_OFFSET(0x14E1C380)
#define UNITYENGINE_RENDERING_UNIVERSAL_ZBINNINGJOB_ENCODEHEADER_OFFSET UNITYSDK_OFFSET(0x14E1C390)
#define UNITYENGINE_RENDERING_UNIVERSAL_ZBINNINGJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14E1C3A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_ZBINNINGJOB_FILLZBINS_OFFSET UNITYSDK_OFFSET(0x14E1C170)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ZBinningJob_TypeDefinitionIndex = 47874;

	struct alignas(8) ZBinningJob
	{
		// static const ::System::Int32 batchSize = 0x80; // 0x0
		// static const ::System::Int32 headerLength = 0x2; // 0x0
		::Unity::Collections::NativeArray_1<::System::UInt32> bins; // 0x10
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::float2> minMaxZs; // 0x20
		::System::Byte _padding1[0x8];
		::System::Single zBinScale; // 0x30
		::System::Single zBinOffset; // 0x34
		::System::Int32 binCount; // 0x38
		::System::Int32 wordsPerTile; // 0x3C
		::System::Int32 lightCount; // 0x40
		::System::Int32 reflectionProbeCount; // 0x44
		::System::Int32 batchCount; // 0x48
		::System::Int32 viewCount; // 0x4C
		::System::Boolean isOrthographic; // 0x50

		::System::Void FillZBins(::System::Int32 BCC169405DB3C685, ::System::Int32 A7BB694FD20A0D2E, ::System::Int32 FE28DC1538E73A8D, ::System::Int32 A4C675F0DB53E57A, ::System::Int32 FEB5BC2D41022696, ::System::Int32 EE86765A3A1DD5B2, ::System::Int32 E369FFD69589CBE7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_ZBINNINGJOB_FILLZBINS_OFFSET))(this, BCC169405DB3C685, A7BB694FD20A0D2E, FE28DC1538E73A8D, A4C675F0DB53E57A, FEB5BC2D41022696, EE86765A3A1DD5B2, E369FFD69589CBE7);
		}

		::System::Void Execute(::System::Int32 EE9FA24E30F95CDB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_ZBINNINGJOB_EXECUTE_OFFSET))(this, EE9FA24E30F95CDB);
		}

		static ::System::UInt32 EncodeHeader(::System::UInt32 B04B9FAB8C0083C9, ::System::UInt32 BE5CF0C79E86B7E6)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_ZBINNINGJOB_ENCODEHEADER_OFFSET))(B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		static ::System::ValueTuple_2<::System::UInt32, ::System::UInt32> DecodeHeader(::System::UInt32 B76D1B4BBBF5FC66)
		{
			return ((::System::ValueTuple_2<::System::UInt32, ::System::UInt32>(*)(::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_ZBINNINGJOB_DECODEHEADER_OFFSET))(B76D1B4BBBF5FC66);
		}
	};
}
