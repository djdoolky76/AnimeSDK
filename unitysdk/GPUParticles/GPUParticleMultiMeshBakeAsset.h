#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/GPUParticles/GPUParticleMultiMeshMetaData.h"

namespace GPUParticles { class GPUParticleMultiMeshEntry; }
namespace GPUParticles { class GPUParticleMultiMeshGeometryData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_APPLYBAKE_OFFSET UNITYSDK_OFFSET(0x215B5110)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_APPLYMANIFESTONLY_OFFSET UNITYSDK_OFFSET(0x215B5650)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_CLONEENTRIES_OFFSET UNITYSDK_OFFSET(0x215B51C0)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_COPYCENTERRADII_OFFSET UNITYSDK_OFFSET(0x215B5510)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GETMESHCENTERRADIUS_OFFSET UNITYSDK_OFFSET(0x215B50C0)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GET_BAKEDHASH_OFFSET UNITYSDK_OFFSET(0x215B4FF0)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GET_ENTRIES_OFFSET UNITYSDK_OFFSET(0x215B5080)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GET_FORMATVERSION_OFFSET UNITYSDK_OFFSET(0x215B4FC0)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GET_GEOMETRYHASH_OFFSET UNITYSDK_OFFSET(0x215B5000)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GET_GEOMETRYREVISION_OFFSET UNITYSDK_OFFSET(0x215B4FE0)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GET_HASPAYLOAD_OFFSET UNITYSDK_OFFSET(0x215B5090)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GET_INDEXCOUNT_OFFSET UNITYSDK_OFFSET(0x215B5040)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GET_MAXINDEXCOUNT_OFFSET UNITYSDK_OFFSET(0x215B5060)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GET_MESHCOUNT_OFFSET UNITYSDK_OFFSET(0x215B5050)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GET_PAYLOADBYTES_OFFSET UNITYSDK_OFFSET(0x215B5070)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GET_PAYLOADHASH_OFFSET UNITYSDK_OFFSET(0x215B5010)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GET_PAYLOADRELATIVEPATH_OFFSET UNITYSDK_OFFSET(0x215B5020)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GET_REVISION_OFFSET UNITYSDK_OFFSET(0x215B4FD0)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GET_VERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0x215B5030)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x215B5680)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleMultiMeshBakeAsset_TypeDefinitionIndex = 18524;

	class GPUParticleMultiMeshBakeAsset : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Int32 _formatVersion; // 0x18
		::System::Int32 _revision; // 0x1C
		::System::Int32 _geometryRevision; // 0x20
		::System::Byte _padding0[0x4];
		::System::String* _bakedHash; // 0x28
		::System::String* _geometryHash; // 0x30
		::System::String* _payloadHash; // 0x38
		::System::String* _payloadRelativePath; // 0x40
		::System::Int32 _vertexCount; // 0x48
		::System::Int32 _indexCount; // 0x4C
		::System::Int32 _meshCount; // 0x50
		::System::Int32 _maxIndexCount; // 0x54
		::System::Int64 _payloadBytes; // 0x58
		::System::Collections::Generic::List_1<::UnityEngine::Vector4>* _meshCenterRadii; // 0x60
		::System::Collections::Generic::List_1<::GPUParticles::GPUParticleMultiMeshEntry*>* _entries; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET__CTOR_OFFSET))(this);
		}

		::System::Int32 get_FormatVersion()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GET_FORMATVERSION_OFFSET))(this);
		}

		::System::Int32 get_Revision()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GET_REVISION_OFFSET))(this);
		}

		::System::Int32 get_GeometryRevision()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GET_GEOMETRYREVISION_OFFSET))(this);
		}

		::System::String* get_BakedHash()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GET_BAKEDHASH_OFFSET))(this);
		}

		::System::String* get_GeometryHash()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GET_GEOMETRYHASH_OFFSET))(this);
		}

		::System::String* get_PayloadHash()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GET_PAYLOADHASH_OFFSET))(this);
		}

		::System::String* get_PayloadRelativePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GET_PAYLOADRELATIVEPATH_OFFSET))(this);
		}

		::System::Int32 get_VertexCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GET_VERTEXCOUNT_OFFSET))(this);
		}

		::System::Int32 get_IndexCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GET_INDEXCOUNT_OFFSET))(this);
		}

		::System::Int32 get_MeshCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GET_MESHCOUNT_OFFSET))(this);
		}

		::System::Int32 get_MaxIndexCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GET_MAXINDEXCOUNT_OFFSET))(this);
		}

		::System::Int64 get_PayloadBytes()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GET_PAYLOADBYTES_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleMultiMeshEntry*>* get_Entries()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleMultiMeshEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GET_ENTRIES_OFFSET))(this);
		}

		::System::Boolean get_HasPayload()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GET_HASPAYLOAD_OFFSET))(this);
		}

		::UnityEngine::Vector4 GetMeshCenterRadius(::System::Int32 meshId)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_GETMESHCENTERRADIUS_OFFSET))(this, meshId);
		}

		::System::Void ApplyBake(::System::Collections::Generic::List_1<::GPUParticles::GPUParticleMultiMeshEntry*>* entries, ::System::String* bakedHash, ::System::String* geometryHash, ::System::String* payloadHash, ::System::String* payloadRelativePath, ::GPUParticles::GPUParticleMultiMeshGeometryData* geometry, ::System::Int64 payloadBytes)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::GPUParticles::GPUParticleMultiMeshEntry*>*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::GPUParticles::GPUParticleMultiMeshGeometryData*, ::System::Int64))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_APPLYBAKE_OFFSET))(this, entries, bakedHash, geometryHash, payloadHash, payloadRelativePath, geometry, payloadBytes);
		}

		::System::Void ApplyManifestOnly(::System::Collections::Generic::List_1<::GPUParticles::GPUParticleMultiMeshEntry*>* entries, ::System::String* bakedHash)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::GPUParticles::GPUParticleMultiMeshEntry*>*, ::System::String*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_APPLYMANIFESTONLY_OFFSET))(this, entries, bakedHash);
		}

		static ::System::Collections::Generic::List_1<::GPUParticles::GPUParticleMultiMeshEntry*>* CloneEntries(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleMultiMeshEntry*>* entries)
		{
			return ((::System::Collections::Generic::List_1<::GPUParticles::GPUParticleMultiMeshEntry*>*(*)(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleMultiMeshEntry*>*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_CLONEENTRIES_OFFSET))(entries);
		}

		static ::System::Collections::Generic::List_1<::UnityEngine::Vector4>* CopyCenterRadii(::Il2CppArray<::GPUParticles::GPUParticleMultiMeshMetaData>* metadata)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Vector4>*(*)(::Il2CppArray<::GPUParticles::GPUParticleMultiMeshMetaData>*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHBAKEASSET_COPYCENTERRADII_OFFSET))(metadata);
		}
	};
}
