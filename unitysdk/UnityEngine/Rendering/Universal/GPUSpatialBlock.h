#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUSPATIALBLOCK_K_MAXNUMRESIDENTBLOCKS_OFFSET UNITYSDK_OFFSET(0xC334550)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUSPATIALBLOCK__CCTOR_OFFSET UNITYSDK_OFFSET(0xC334670)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUSPATIALBLOCK__CTOR_OFFSET UNITYSDK_OFFSET(0xC334540)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUSpatialBlock_TypeDefinitionIndex = 12320;

	class GPUSpatialBlock : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_k_SubtilesPerTile()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUSpatialBlock_TypeDefinitionIndex)->GetStaticField(0x54A8, 1);
		}
		static ::System::Int32* StaticGet_k_SubtilesPerBlock()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUSpatialBlock_TypeDefinitionIndex)->GetStaticField(0x54AC, 1);
		}
		static ::System::Int32* StaticGet_k_TileSubdivSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUSpatialBlock_TypeDefinitionIndex)->GetStaticField(0x54B0, 1);
		}
		static ::System::Int32* StaticGet_k_BlockSizeByTiles()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUSpatialBlock_TypeDefinitionIndex)->GetStaticField(0x54B4, 1);
		}
		static ::System::Int32* StaticGet_k_TilesPerBlock()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUSpatialBlock_TypeDefinitionIndex)->GetStaticField(0x54B8, 1);
		}
		static ::System::Single* StaticGet_k_MaxHeightDiffInTile()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(GPUSpatialBlock_TypeDefinitionIndex)->GetStaticField(0x54BC, 1);
		}
		::System::Boolean UseCompactedStencil; // 0x10
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 OriginPositionTileCoord; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUSPATIALBLOCK__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUSPATIALBLOCK__CCTOR_OFFSET))();
		}

		static ::System::Int32 k_MaxNumResidentBlocks()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUSPATIALBLOCK_K_MAXNUMRESIDENTBLOCKS_OFFSET))();
		}
	};
}
