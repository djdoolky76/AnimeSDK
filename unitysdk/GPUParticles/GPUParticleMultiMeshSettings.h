#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GPUParticles { class GPUParticleMultiMeshBakeAsset; }
namespace GPUParticles { class GPUParticleMultiMeshEntry; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }

#define GPUPARTICLES_GPUPARTICLEMULTIMESHSETTINGS_ENSUREDEFAULTS_OFFSET UNITYSDK_OFFSET(0x20D40ED0)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHSETTINGS_GET_BAKEASSET_OFFSET UNITYSDK_OFFSET(0x20D40E90)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHSETTINGS_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x20D40E80)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHSETTINGS_GET_SCALEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x20D40EB0)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHSETTINGS_GET_SELECTIONSEED_OFFSET UNITYSDK_OFFSET(0x20D40EA0)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHSETTINGS_SETRUNTIMEDIAGNOSTICS_OFFSET UNITYSDK_OFFSET(0x20D40F70)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x20D40F90)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleMultiMeshSettings_TypeDefinitionIndex = 18533;

	class GPUParticleMultiMeshSettings : public ::System::Object
	{
	public:
		::System::Boolean _enabled; // 0x10
		::System::Byte _padding0[0x7];
		::GPUParticles::GPUParticleMultiMeshBakeAsset* _bakeAsset; // 0x18
		::UnityEngine::Material* _material; // 0x20
		::System::Collections::Generic::List_1<::GPUParticles::GPUParticleMultiMeshEntry*>* _authoringEntries; // 0x28
		::System::Int32 _importedManifestRevision; // 0x30
		::System::Int32 _selectionSeed; // 0x34
		::UnityEngine::Vector3 _scaleMultiplier; // 0x38
		::System::Byte _padding1[0x4];
		::System::String* runtimeStatus; // 0x48
		::System::Int64 runtimeGpuBufferBytes; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHSETTINGS__CTOR_OFFSET))(this);
		}

		::System::Boolean get_Enabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHSETTINGS_GET_ENABLED_OFFSET))(this);
		}

		::GPUParticles::GPUParticleMultiMeshBakeAsset* get_BakeAsset()
		{
			return ((::GPUParticles::GPUParticleMultiMeshBakeAsset*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHSETTINGS_GET_BAKEASSET_OFFSET))(this);
		}

		::System::Int32 get_SelectionSeed()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHSETTINGS_GET_SELECTIONSEED_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_ScaleMultiplier()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHSETTINGS_GET_SCALEMULTIPLIER_OFFSET))(this);
		}

		::System::Void EnsureDefaults()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHSETTINGS_ENSUREDEFAULTS_OFFSET))(this);
		}

		::System::Void SetRuntimeDiagnostics(::System::String* status, ::System::Int64 gpuBufferBytes)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int64))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHSETTINGS_SETRUNTIMEDIAGNOSTICS_OFFSET))(this, status, gpuBufferBytes);
		}
	};
}
