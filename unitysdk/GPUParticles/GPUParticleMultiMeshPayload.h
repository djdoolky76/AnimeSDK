#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GPUParticles/GPUParticleMultiMeshMetaData.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace GPUParticles { class GPUParticleMultiMeshBakeAsset; }
namespace GPUParticles { class GPUParticleMultiMeshGeometryData; }
namespace System { class String; }
namespace System::IO { class BinaryReader; }

#define GPUPARTICLES_GPUPARTICLEMULTIMESHPAYLOAD_COMPUTEHASH_OFFSET UNITYSDK_OFFSET(0x2176D060)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHPAYLOAD_GETRUNTIMEPATH_OFFSET UNITYSDK_OFFSET(0x2176C750)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHPAYLOAD_GETRUNTIMEURI_OFFSET UNITYSDK_OFFSET(0x2176C7A0)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHPAYLOAD_READINDICES_OFFSET UNITYSDK_OFFSET(0x2176DA30)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHPAYLOAD_READMETADATA_OFFSET UNITYSDK_OFFSET(0x2176DAE0)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHPAYLOAD_READVECTOR4_OFFSET UNITYSDK_OFFSET(0x2176DCD0)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHPAYLOAD_READVERTICES_OFFSET UNITYSDK_OFFSET(0x2176D810)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHPAYLOAD_TRYDECODE_OFFSET UNITYSDK_OFFSET(0x2176CD60)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHPAYLOAD_TRYDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x2176D250)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHPAYLOAD_TRYLOADSYNCHRONOUSLY_OFFSET UNITYSDK_OFFSET(0x2176C8A0)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHPAYLOAD_TRYREADHEADER_OFFSET UNITYSDK_OFFSET(0x2176D6F0)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHPAYLOAD_TRYREADPAYLOAD_OFFSET UNITYSDK_OFFSET(0x2176D340)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHPAYLOAD_TRYVALIDATEASSET_OFFSET UNITYSDK_OFFSET(0x2176CBC0)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleMultiMeshPayload_TypeDefinitionIndex = 18532;

	class GPUParticleMultiMeshPayload : public ::System::Object
	{
	public:
		static ::System::String* GetRuntimePath(::System::String* relativePath)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHPAYLOAD_GETRUNTIMEPATH_OFFSET))(relativePath);
		}

		static ::System::String* GetRuntimeUri(::System::String* relativePath)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHPAYLOAD_GETRUNTIMEURI_OFFSET))(relativePath);
		}

		static ::System::Boolean TryLoadSynchronously(::GPUParticles::GPUParticleMultiMeshBakeAsset* asset, ::GPUParticles::GPUParticleMultiMeshGeometryData*& geometry, ::System::String*& error)
		{
			return ((::System::Boolean(*)(::GPUParticles::GPUParticleMultiMeshBakeAsset*, ::GPUParticles::GPUParticleMultiMeshGeometryData*&, ::System::String*&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHPAYLOAD_TRYLOADSYNCHRONOUSLY_OFFSET))(asset, geometry, error);
		}

		static ::System::Boolean TryDecode(::GPUParticles::GPUParticleMultiMeshBakeAsset* asset, ::Il2CppArray<::System::Byte>* bytes, ::GPUParticles::GPUParticleMultiMeshGeometryData*& geometry, ::System::String*& error)
		{
			return ((::System::Boolean(*)(::GPUParticles::GPUParticleMultiMeshBakeAsset*, ::Il2CppArray<::System::Byte>*, ::GPUParticles::GPUParticleMultiMeshGeometryData*&, ::System::String*&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHPAYLOAD_TRYDECODE_OFFSET))(asset, bytes, geometry, error);
		}

		static ::System::Boolean TryDeserialize(::Il2CppArray<::System::Byte>* bytes, ::GPUParticles::GPUParticleMultiMeshGeometryData*& data, ::System::String*& error)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Byte>*, ::GPUParticles::GPUParticleMultiMeshGeometryData*&, ::System::String*&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHPAYLOAD_TRYDESERIALIZE_OFFSET))(bytes, data, error);
		}

		static ::System::String* ComputeHash(::Il2CppArray<::System::Byte>* bytes)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHPAYLOAD_COMPUTEHASH_OFFSET))(bytes);
		}

		static ::System::Boolean TryValidateAsset(::GPUParticles::GPUParticleMultiMeshBakeAsset* asset, ::System::String*& error)
		{
			return ((::System::Boolean(*)(::GPUParticles::GPUParticleMultiMeshBakeAsset*, ::System::String*&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHPAYLOAD_TRYVALIDATEASSET_OFFSET))(asset, error);
		}

		static ::System::Boolean TryReadPayload(::Il2CppArray<::System::Byte>* bytes, ::GPUParticles::GPUParticleMultiMeshGeometryData*& data, ::System::String*& error)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Byte>*, ::GPUParticles::GPUParticleMultiMeshGeometryData*&, ::System::String*&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHPAYLOAD_TRYREADPAYLOAD_OFFSET))(bytes, data, error);
		}

		static ::System::Boolean TryReadHeader(::System::IO::BinaryReader* reader, ::System::Int32& vertexCount, ::System::Int32& indexCount, ::System::Int32& meshCount, ::System::Int32& maxIndexCount, ::System::String*& error)
		{
			return ((::System::Boolean(*)(::System::IO::BinaryReader*, ::System::Int32&, ::System::Int32&, ::System::Int32&, ::System::Int32&, ::System::String*&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHPAYLOAD_TRYREADHEADER_OFFSET))(reader, vertexCount, indexCount, meshCount, maxIndexCount, error);
		}

		static ::Il2CppArray<::System::Object*>* ReadVertices(::System::IO::BinaryReader* reader, ::System::Int32 count)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::System::IO::BinaryReader*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHPAYLOAD_READVERTICES_OFFSET))(reader, count);
		}

		static ::Il2CppArray<::System::UInt32>* ReadIndices(::System::IO::BinaryReader* reader, ::System::Int32 count)
		{
			return ((::Il2CppArray<::System::UInt32>*(*)(::System::IO::BinaryReader*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHPAYLOAD_READINDICES_OFFSET))(reader, count);
		}

		static ::Il2CppArray<::GPUParticles::GPUParticleMultiMeshMetaData>* ReadMetadata(::System::IO::BinaryReader* reader, ::System::Int32 count)
		{
			return ((::Il2CppArray<::GPUParticles::GPUParticleMultiMeshMetaData>*(*)(::System::IO::BinaryReader*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHPAYLOAD_READMETADATA_OFFSET))(reader, count);
		}

		static ::UnityEngine::Vector4 ReadVector4(::System::IO::BinaryReader* reader)
		{
			return ((::UnityEngine::Vector4(*)(::System::IO::BinaryReader*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHPAYLOAD_READVECTOR4_OFFSET))(reader);
		}
	};
}
