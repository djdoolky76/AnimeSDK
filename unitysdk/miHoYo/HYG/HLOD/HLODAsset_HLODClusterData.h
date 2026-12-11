#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

#define MIHOYO_HYG_HLOD_HLODASSET_HLODCLUSTERDATA_GETMATERIALS_OFFSET UNITYSDK_OFFSET(0xAB66CF0)
#define MIHOYO_HYG_HLOD_HLODASSET_HLODCLUSTERDATA_GET_HASTREEPROXYMATERIALS_OFFSET UNITYSDK_OFFSET(0xAB66EE0)
#define MIHOYO_HYG_HLOD_HLODASSET_HLODCLUSTERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAB66F00)

namespace miHoYo::HYG::HLOD
{
	inline static constexpr unsigned int HLODAsset_HLODClusterData_TypeDefinitionIndex = 4286;

	class HLODAsset_HLODClusterData : public ::System::Object
	{
	public:
		::System::Int32 originalClusterIndex; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::Mesh* proxyMesh; // 0x18
		::UnityEngine::Material* proxyMaterial; // 0x20
		::Il2CppArray<::UnityEngine::Material*>* proxyMaterials; // 0x28
		::Il2CppArray<::UnityEngine::Material*>* proxyMaterialsAndroid; // 0x30
		::Il2CppArray<::UnityEngine::Material*>* proxyMaterialsiOS; // 0x38
		::UnityEngine::Vector3 proxyPosition; // 0x40
		::System::Byte _padding1[0x4];
		::UnityEngine::Mesh* proxyLightingMesh; // 0x50
		::Il2CppArray<::UnityEngine::Material*>* treeProxyMaterials; // 0x58
		::UnityEngine::Bounds worldBounds; // 0x60
		::System::Single maxClusterExtent; // 0x78
		::System::Int32 tileIndex; // 0x7C
		::System::Single activationDistance; // 0x80
		::System::Single cullDistance; // 0x84
		::System::Single lodCullDistancePC; // 0x88
		::System::Single lodCullDistanceMobile; // 0x8C
		::Il2CppArray<::System::UInt64>* sourceFileIds; // 0x90
		::Il2CppArray<::System::Int32>* sourceLoaderCounts; // 0x98
		::UnityEngine::Vector3Int tileGridCoord; // 0xA0
		::System::Single bumpScale; // 0xAC
		::System::Single specular; // 0xB0
		::System::Single aoIntensity; // 0xB4
		::UnityEngine::Material* proxyMaterialAndroid; // 0xB8
		::UnityEngine::Material* proxyMaterialiOS; // 0xC0
		::System::Boolean hasEmission; // 0xC8
		::System::Byte _padding2[0x3];
		::UnityEngine::Color emissionColor; // 0xCC
		::System::Single emissionIntensity; // 0xDC
		::System::Single emissionUseBaseColor; // 0xE0
		::System::Single emissionUseMAERAsMask; // 0xE4
		::System::Single isLightEmission; // 0xE8
		::System::Single emissionDisableLighting; // 0xEC
		::System::Single emissionSaturation; // 0xF0
		::System::Int32 stencilRef; // 0xF4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HLOD_HLODASSET_HLODCLUSTERDATA__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Material*>* GetMaterials(::System::Int32 B15092996BE14091)
		{
			return ((::Il2CppArray<::UnityEngine::Material*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HLOD_HLODASSET_HLODCLUSTERDATA_GETMATERIALS_OFFSET))(this, B15092996BE14091);
		}

		::System::Boolean get_HasTreeProxyMaterials()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HLOD_HLODASSET_HLODCLUSTERDATA_GET_HASTREEPROXYMATERIALS_OFFSET))(this);
		}
	};
}
