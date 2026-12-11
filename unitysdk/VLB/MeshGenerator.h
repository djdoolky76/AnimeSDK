#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/VLB/MeshGenerator_CapMode.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace UnityEngine { class Mesh; }

#define VLB_MESHGENERATOR_COMPUTEBOUNDS_OFFSET UNITYSDK_OFFSET(0x15352A80)
#define VLB_MESHGENERATOR_GENERATECONEZ_ANGLE_OFFSET UNITYSDK_OFFSET(0x15362500)
#define VLB_MESHGENERATOR_GENERATECONEZ_RADII_DOUBLECAPS_OFFSET UNITYSDK_OFFSET(0x153626B0)
#define VLB_MESHGENERATOR_GENERATECONEZ_RADII_OFFSET UNITYSDK_OFFSET(0x15352EE0)
#define VLB_MESHGENERATOR_GENERATECONEZ_RADIUSANDANGLE_OFFSET UNITYSDK_OFFSET(0x15362380)
#define VLB_MESHGENERATOR_GETANGLEOFFSET_OFFSET UNITYSDK_OFFSET(0x15362360)
#define VLB_MESHGENERATOR_GETCAPADDITIONALINDICESCOUNT_OFFSET UNITYSDK_OFFSET(0x15362570)
#define VLB_MESHGENERATOR_GETCAPADDITIONALVERTICESCOUNT_OFFSET UNITYSDK_OFFSET(0x153622F0)
#define VLB_MESHGENERATOR_GETINDICESCOUNT_OFFSET UNITYSDK_OFFSET(0x153624C0)
#define VLB_MESHGENERATOR_GETRADIISCALE_OFFSET UNITYSDK_OFFSET(0x153623E0)
#define VLB_MESHGENERATOR_GETSHAREDMESHHDINDICESCOUNT_OFFSET UNITYSDK_OFFSET(0x15362680)
#define VLB_MESHGENERATOR_GETSHAREDMESHHDVERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0x15362590)
#define VLB_MESHGENERATOR_GETSHAREDMESHINDICESCOUNT_OFFSET UNITYSDK_OFFSET(0x15362400)
#define VLB_MESHGENERATOR_GETSHAREDMESHVERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0x153625C0)
#define VLB_MESHGENERATOR_GETVERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0x15362320)

namespace VLB
{
	inline static constexpr unsigned int MeshGenerator_TypeDefinitionIndex = 59065;

	class MeshGenerator : public ::System::Object
	{
	public:
		// static const ::System::Single kMinTruncatedRadius; // 0x0

		static ::System::Int32 GetCapAdditionalVerticesCount(::VLB::MeshGenerator_CapMode E4DB204409924B58, ::System::Int32 FB1B1AD90D8B13A0)
		{
			return ((::System::Int32(*)(::VLB::MeshGenerator_CapMode, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_MESHGENERATOR_GETCAPADDITIONALVERTICESCOUNT_OFFSET))(E4DB204409924B58, FB1B1AD90D8B13A0);
		}

		static ::System::Int32 GetVertexCount(::System::Int32 FB1B1AD90D8B13A0, ::System::Int32 BBFB8ACC6DAC33F2, ::VLB::MeshGenerator_CapMode E4DB204409924B58, ::System::Boolean E474032703769ED3)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::VLB::MeshGenerator_CapMode, ::System::Boolean))((::PBYTE)hIl2Cpp + VLB_MESHGENERATOR_GETVERTEXCOUNT_OFFSET))(FB1B1AD90D8B13A0, BBFB8ACC6DAC33F2, E4DB204409924B58, E474032703769ED3);
		}

		static ::System::Single GetAngleOffset(::System::Int32 FB1B1AD90D8B13A0)
		{
			return ((::System::Single(*)(::System::Int32))((::PBYTE)hIl2Cpp + VLB_MESHGENERATOR_GETANGLEOFFSET_OFFSET))(FB1B1AD90D8B13A0);
		}

		static ::UnityEngine::Mesh* GenerateConeZ_RadiusAndAngle(::System::Single B0D55AF34A705BF9, ::System::Single E82C390FA8CDE98B, ::System::Single E8C95D6F38507A68, ::System::Int32 FB1B1AD90D8B13A0, ::System::Int32 BBFB8ACC6DAC33F2, ::System::Boolean E27933D491AFD9B1, ::System::Boolean E474032703769ED3)
		{
			return ((::UnityEngine::Mesh*(*)(::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + VLB_MESHGENERATOR_GENERATECONEZ_RADIUSANDANGLE_OFFSET))(B0D55AF34A705BF9, E82C390FA8CDE98B, E8C95D6F38507A68, FB1B1AD90D8B13A0, BBFB8ACC6DAC33F2, E27933D491AFD9B1, E474032703769ED3);
		}

		static ::UnityEngine::Mesh* GenerateConeZ_Radii(::System::Single B0D55AF34A705BF9, ::System::Single E82C390FA8CDE98B, ::System::Single BB780C1CDF4331CA, ::System::Int32 FB1B1AD90D8B13A0, ::System::Int32 BBFB8ACC6DAC33F2, ::System::Boolean E27933D491AFD9B1, ::System::Boolean E474032703769ED3)
		{
			return ((::UnityEngine::Mesh*(*)(::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + VLB_MESHGENERATOR_GENERATECONEZ_RADII_OFFSET))(B0D55AF34A705BF9, E82C390FA8CDE98B, BB780C1CDF4331CA, FB1B1AD90D8B13A0, BBFB8ACC6DAC33F2, E27933D491AFD9B1, E474032703769ED3);
		}

		static ::System::Int32 GetSharedMeshIndicesCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + VLB_MESHGENERATOR_GETSHAREDMESHINDICESCOUNT_OFFSET))();
		}

		static ::UnityEngine::Mesh* GenerateConeZ_Angle(::System::Single B0D55AF34A705BF9, ::System::Single E8C95D6F38507A68, ::System::Int32 FB1B1AD90D8B13A0, ::System::Int32 BBFB8ACC6DAC33F2, ::System::Boolean E27933D491AFD9B1, ::System::Boolean E474032703769ED3)
		{
			return ((::UnityEngine::Mesh*(*)(::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + VLB_MESHGENERATOR_GENERATECONEZ_ANGLE_OFFSET))(B0D55AF34A705BF9, E8C95D6F38507A68, FB1B1AD90D8B13A0, BBFB8ACC6DAC33F2, E27933D491AFD9B1, E474032703769ED3);
		}

		static ::System::Int32 GetCapAdditionalIndicesCount(::VLB::MeshGenerator_CapMode E4DB204409924B58, ::System::Int32 FB1B1AD90D8B13A0)
		{
			return ((::System::Int32(*)(::VLB::MeshGenerator_CapMode, ::System::Int32))((::PBYTE)hIl2Cpp + VLB_MESHGENERATOR_GETCAPADDITIONALINDICESCOUNT_OFFSET))(E4DB204409924B58, FB1B1AD90D8B13A0);
		}

		static ::UnityEngine::Bounds ComputeBounds(::System::Single B0D55AF34A705BF9, ::System::Single E82C390FA8CDE98B, ::System::Single BB780C1CDF4331CA)
		{
			return ((::UnityEngine::Bounds(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + VLB_MESHGENERATOR_COMPUTEBOUNDS_OFFSET))(B0D55AF34A705BF9, E82C390FA8CDE98B, BB780C1CDF4331CA);
		}

		static ::System::Int32 GetSharedMeshHDVertexCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + VLB_MESHGENERATOR_GETSHAREDMESHHDVERTEXCOUNT_OFFSET))();
		}

		static ::System::Single GetRadiiScale(::System::Int32 FB1B1AD90D8B13A0)
		{
			return ((::System::Single(*)(::System::Int32))((::PBYTE)hIl2Cpp + VLB_MESHGENERATOR_GETRADIISCALE_OFFSET))(FB1B1AD90D8B13A0);
		}

		static ::System::Int32 GetIndicesCount(::System::Int32 FB1B1AD90D8B13A0, ::System::Int32 BBFB8ACC6DAC33F2, ::VLB::MeshGenerator_CapMode E4DB204409924B58, ::System::Boolean E474032703769ED3)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::VLB::MeshGenerator_CapMode, ::System::Boolean))((::PBYTE)hIl2Cpp + VLB_MESHGENERATOR_GETINDICESCOUNT_OFFSET))(FB1B1AD90D8B13A0, BBFB8ACC6DAC33F2, E4DB204409924B58, E474032703769ED3);
		}

		static ::System::Int32 GetSharedMeshVertexCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + VLB_MESHGENERATOR_GETSHAREDMESHVERTEXCOUNT_OFFSET))();
		}

		static ::System::Int32 GetSharedMeshHDIndicesCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + VLB_MESHGENERATOR_GETSHAREDMESHHDINDICESCOUNT_OFFSET))();
		}

		static ::UnityEngine::Mesh* GenerateConeZ_Radii_DoubleCaps(::System::Single B0D55AF34A705BF9, ::System::Single E82C390FA8CDE98B, ::System::Single BB780C1CDF4331CA, ::System::Int32 FB1B1AD90D8B13A0, ::System::Boolean A43AB88FA9104424)
		{
			return ((::UnityEngine::Mesh*(*)(::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + VLB_MESHGENERATOR_GENERATECONEZ_RADII_DOUBLECAPS_OFFSET))(B0D55AF34A705BF9, E82C390FA8CDE98B, BB780C1CDF4331CA, FB1B1AD90D8B13A0, A43AB88FA9104424);
		}
	};
}
