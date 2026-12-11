#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/MaskableGraphic.h"
#include "unitysdk/UnityEngine/Mesh_MeshData.h"
#include "unitysdk/UnityEngine/Mesh_MeshDataArray.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace AssetKits::ParticleImage { class ParticleImage; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine::UI { class VertexHelper; }

#define ASSETKITS_PARTICLEIMAGE_PARTICLETRAILRENDERER_CLEAR_OFFSET UNITYSDK_OFFSET(0x144B0750)
#define ASSETKITS_PARTICLEIMAGE_PARTICLETRAILRENDERER_GET_PARTICLE_OFFSET UNITYSDK_OFFSET(0x144B4A20)
#define ASSETKITS_PARTICLEIMAGE_PARTICLETRAILRENDERER_GET_TRAILMESH_OFFSET UNITYSDK_OFFSET(0x144B4920)
#define ASSETKITS_PARTICLEIMAGE_PARTICLETRAILRENDERER_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0x144B4A30)
#define ASSETKITS_PARTICLEIMAGE_PARTICLETRAILRENDERER_PREPAREMESHDATA_OFFSET UNITYSDK_OFFSET(0x144AD500)
#define ASSETKITS_PARTICLEIMAGE_PARTICLETRAILRENDERER_SETMESHDATA_1_OFFSET UNITYSDK_OFFSET(0x144AD660)
#define ASSETKITS_PARTICLEIMAGE_PARTICLETRAILRENDERER_SETMESHDATA_OFFSET UNITYSDK_OFFSET(0x144AD0B0)
#define ASSETKITS_PARTICLEIMAGE_PARTICLETRAILRENDERER_SET_PARTICLE_OFFSET UNITYSDK_OFFSET(0x144B4A10)
#define ASSETKITS_PARTICLEIMAGE_PARTICLETRAILRENDERER_UPDATEGEOMETRY_OFFSET UNITYSDK_OFFSET(0x144B4A00)
#define ASSETKITS_PARTICLEIMAGE_PARTICLETRAILRENDERER_UPDATEMESHDATA_OFFSET UNITYSDK_OFFSET(0x1449EED0)
#define ASSETKITS_PARTICLEIMAGE_PARTICLETRAILRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x144B49F0)

namespace AssetKits::ParticleImage
{
	inline static constexpr unsigned int ParticleTrailRenderer_TypeDefinitionIndex = 59699;

	class ParticleTrailRenderer : public ::UnityEngine::UI::MaskableGraphic
	{
	public:
		::AssetKits::ParticleImage::ParticleImage* _particle; // 0xE0
		::UnityEngine::Mesh* _trailMesh; // 0xE8
		::UnityEngine::Mesh_MeshDataArray _trailMeshDataArray; // 0xF0
		::UnityEngine::Mesh_MeshData _trailMeshData; // 0x100
		::System::Int32 offset; // 0x108
		::System::Int32 trisOffset; // 0x10C
		::System::Int32 trisCount; // 0x110

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLETRAILRENDERER__CTOR_OFFSET))(this);
		}

		::UnityEngine::Mesh* get_trailMesh()
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLETRAILRENDERER_GET_TRAILMESH_OFFSET))(this);
		}

		::System::Void UpdateGeometry()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLETRAILRENDERER_UPDATEGEOMETRY_OFFSET))(this);
		}

		::System::Void set_particle(::AssetKits::ParticleImage::ParticleImage* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::AssetKits::ParticleImage::ParticleImage*))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLETRAILRENDERER_SET_PARTICLE_OFFSET))(this, E195662459BB85EA);
		}

		::AssetKits::ParticleImage::ParticleImage* get_particle()
		{
			return ((::AssetKits::ParticleImage::ParticleImage*(*)(::PVOID))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLETRAILRENDERER_GET_PARTICLE_OFFSET))(this);
		}

		::System::Void SetMeshData(::UnityEngine::Mesh_MeshDataArray ADA42F9D91CB0414, ::UnityEngine::Mesh_MeshData B7EE698906C7A9F3, ::System::Int32 F6AFA19F0755D2C5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh_MeshDataArray, ::UnityEngine::Mesh_MeshData, ::System::Int32))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLETRAILRENDERER_SETMESHDATA_OFFSET))(this, ADA42F9D91CB0414, B7EE698906C7A9F3, F6AFA19F0755D2C5);
		}

		::System::Void OnPopulateMesh(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLETRAILRENDERER_ONPOPULATEMESH_OFFSET))(this, BF7991EF274D9E07);
		}

		::System::Void PrepareMeshData(::System::Int32 EEEFEBFF36098250, ::System::Int32 F7DA69EB88EC152E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLETRAILRENDERER_PREPAREMESHDATA_OFFSET))(this, EEEFEBFF36098250, F7DA69EB88EC152E);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLETRAILRENDERER_CLEAR_OFFSET))(this);
		}

		::System::Void SetMeshData_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLETRAILRENDERER_SETMESHDATA_1_OFFSET))(this);
		}

		::System::Void UpdateMeshData(::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> A73673CEA1F7D31D, ::Unity::Collections::NativeArray_1<::System::Int32> AD296386F3007EF1, ::Unity::Collections::NativeArray_1<::UnityEngine::Color> B2987DC316B49C22)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::UnityEngine::Vector3>, ::Unity::Collections::NativeArray_1<::System::Int32>, ::Unity::Collections::NativeArray_1<::UnityEngine::Color>))((::PBYTE)hIl2Cpp + ASSETKITS_PARTICLEIMAGE_PARTICLETRAILRENDERER_UPDATEMESHDATA_OFFSET))(this, A73673CEA1F7D31D, AD296386F3007EF1, B2987DC316B49C22);
		}
	};
}
