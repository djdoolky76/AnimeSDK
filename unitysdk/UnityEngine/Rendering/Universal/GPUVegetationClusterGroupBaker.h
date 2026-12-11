#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/Unity/Mathematics/half.h"
#include "unitysdk/Unity/Mathematics/float2.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/Unity/Mathematics/float4.h"
#include "unitysdk/Unity/Mathematics/half2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG { class BakedGrassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONCLUSTERGROUPBAKER_APPENDANDENCODECLUSTER_OFFSET UNITYSDK_OFFSET(0x9834300)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONCLUSTERGROUPBAKER_BAKEGRAPHICSRESOURCES_OFFSET UNITYSDK_OFFSET(0x9835310)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONCLUSTERGROUPBAKER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x9833D10)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONCLUSTERGROUPBAKER_ENCODEDATATOSTAGING_OFFSET UNITYSDK_OFFSET(0x9834B40)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONCLUSTERGROUPBAKER_PACKLODOFFSETS_OFFSET UNITYSDK_OFFSET(0x9835260)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONCLUSTERGROUPBAKER_PACKNORMALOCTQUADENCODE_OFFSET UNITYSDK_OFFSET(0x9834150)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONCLUSTERGROUPBAKER_PACKNORMAL_OFFSET UNITYSDK_OFFSET(0x9833F10)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONCLUSTERGROUPBAKER_PACK_R11G11B10_FLOAT_OFFSET UNITYSDK_OFFSET(0x9833A80)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONCLUSTERGROUPBAKER_UNPACK_R11G11B10_FLOAT_OFFSET UNITYSDK_OFFSET(0x98338E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONCLUSTERGROUPBAKER__CTOR_OFFSET UNITYSDK_OFFSET(0x9833C80)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUVegetationClusterGroupBaker_TypeDefinitionIndex = 21765;

	class GPUVegetationClusterGroupBaker : public ::System::Object
	{
	public:
		::UnityEngine::Texture2D* texClusterPos; // 0x10
		::UnityEngine::Texture2D* texClusterNor; // 0x18
		::Unity::Collections::NativeList_1<::Unity::Mathematics::half> _pointNormals; // 0x20
		::System::Int32 k_PointNormalStride; // 0x28
		::System::Int32 numPointsPerCluster; // 0x2C
		::System::Int32 k_PointPositionStride; // 0x30
		::System::Byte _padding0[0x4];
		::Unity::Collections::NativeList_1<::Unity::Mathematics::half> _pointPositions; // 0x38

		::System::Void _ctor(::System::Int32 A1960AFF03D6C43E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONCLUSTERGROUPBAKER__CTOR_OFFSET))(this, A1960AFF03D6C43E);
		}

		::Unity::Mathematics::float3 Unpack_R11G11B10_FLOAT(::System::UInt32 B58190FA35C7C5EF)
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONCLUSTERGROUPBAKER_UNPACK_R11G11B10_FLOAT_OFFSET))(this, B58190FA35C7C5EF);
		}

		::System::UInt32 Pack_R11G11B10_FLOAT(::Unity::Mathematics::float3 B58190FA35C7C5EF)
		{
			return ((::System::UInt32(*)(::PVOID, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONCLUSTERGROUPBAKER_PACK_R11G11B10_FLOAT_OFFSET))(this, B58190FA35C7C5EF);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONCLUSTERGROUPBAKER_DISPOSE_OFFSET))(this);
		}

		static ::Unity::Mathematics::half2 PackNormal(::Unity::Mathematics::float3 FE6160C56CD6FF71)
		{
			return ((::Unity::Mathematics::half2(*)(::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONCLUSTERGROUPBAKER_PACKNORMAL_OFFSET))(FE6160C56CD6FF71);
		}

		::System::Void AppendAndEncodeCluster(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* E15100B15A73D232, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* A0F89EBB141C946B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONCLUSTERGROUPBAKER_APPENDANDENCODECLUSTER_OFFSET))(this, E15100B15A73D232, A0F89EBB141C946B);
		}

		::System::Int32 EncodeDataToStaging(::miHoYo::HYG::BakedGrassData* AB86B43DFE29D347, ::UnityEngine::Texture2D*& AC124CEA6F655AEB, ::UnityEngine::Texture2D*& FD61B6E0D1EC0485, ::System::Collections::Generic::List_1<::Unity::Mathematics::float4>* E5986B98A9D6FDF9)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::BakedGrassData*, ::UnityEngine::Texture2D*&, ::UnityEngine::Texture2D*&, ::System::Collections::Generic::List_1<::Unity::Mathematics::float4>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONCLUSTERGROUPBAKER_ENCODEDATATOSTAGING_OFFSET))(this, AB86B43DFE29D347, AC124CEA6F655AEB, FD61B6E0D1EC0485, E5986B98A9D6FDF9);
		}

		::System::Void BakeGraphicsResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONCLUSTERGROUPBAKER_BAKEGRAPHICSRESOURCES_OFFSET))(this);
		}

		static ::System::UInt32 PackLODOffsets(::System::UInt32 AEDF5217BAE45DEB, ::System::UInt32 FE25ADB083F7EB38)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONCLUSTERGROUPBAKER_PACKLODOFFSETS_OFFSET))(AEDF5217BAE45DEB, FE25ADB083F7EB38);
		}

		static ::Unity::Mathematics::float2 PackNormalOctQuadEncode(::Unity::Mathematics::float3 FE6160C56CD6FF71)
		{
			return ((::Unity::Mathematics::float2(*)(::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONCLUSTERGROUPBAKER_PACKNORMALOCTQUADENCODE_OFFSET))(FE6160C56CD6FF71);
		}
	};
}
