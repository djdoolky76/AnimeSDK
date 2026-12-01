#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

namespace NapFire::Diagnostics { class PerformanceResources; }
namespace NapFire::Solver { class KernelResourceContract; }
namespace NapFire::Solver { class SolverGpuContext; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define NAPFIRE_SOLVER_SOLVERRESOURCES_ADDBUFFER_OFFSET UNITYSDK_OFFSET(0x1D7828D0)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_ADDPOINTVOLUME_OFFSET UNITYSDK_OFFSET(0x1D7827F0)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_ADDVOLUME_OFFSET UNITYSDK_OFFSET(0x1D7824D0)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_BINDTO_OFFSET UNITYSDK_OFFSET(0x1D784020)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_CANONICALNAME_OFFSET UNITYSDK_OFFSET(0x1D7762E0)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_CHECKALIVE_OFFSET UNITYSDK_OFFSET(0x1D7821D0)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_CHECKGRID_OFFSET UNITYSDK_OFFSET(0x1D782460)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_CHECKNAME_OFFSET UNITYSDK_OFFSET(0x1D782240)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_COLLECTPERFORMANCERESOURCES_OFFSET UNITYSDK_OFFSET(0x1D764370)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_CONFIGURERENDERDENSITYLOD_OFFSET UNITYSDK_OFFSET(0x1D757290)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_CONFIGURERENDERILLUMINATION_OFFSET UNITYSDK_OFFSET(0x1D7618B0)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_CREATEOWNED_OFFSET UNITYSDK_OFFSET(0x1D759220)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1D764800)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_ENSUREVORTICITY_OFFSET UNITYSDK_OFFSET(0x1D782AB0)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_GETBUFFER_OFFSET UNITYSDK_OFFSET(0x1D752BC0)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_GETTEXTURE_OFFSET UNITYSDK_OFFSET(0x1D74F730)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_GET_BINDGENERATION_OFFSET UNITYSDK_OFFSET(0x1D781D90)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_GET_DRAWINDIRECTBUFFER_OFFSET UNITYSDK_OFFSET(0x1D752E10)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_GET_INDIRECTDISPATCHBUFFER_OFFSET UNITYSDK_OFFSET(0x1D781DB0)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_GET_RENDERCOLOR_OFFSET UNITYSDK_OFFSET(0x1D752490)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_GET_RENDERDENSITYLOD_OFFSET UNITYSDK_OFFSET(0x1D752370)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_GET_RENDERDENSITY_OFFSET UNITYSDK_OFFSET(0x1D752040)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_GET_RENDERILLUMINATION_OFFSET UNITYSDK_OFFSET(0x1D752860)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x1D782C10)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_PRESSURESIZE_OFFSET UNITYSDK_OFFSET(0x1D7822B0)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_RECORDINITIALIZEOWNED_OFFSET UNITYSDK_OFFSET(0x1D75A070)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_REQUIREDRESOURCES_OFFSET UNITYSDK_OFFSET(0x1D783230)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_RESOLVECANONICALNAME_OFFSET UNITYSDK_OFFSET(0x1D782C40)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_SETTEXTURE_OFFSET UNITYSDK_OFFSET(0x1D759C70)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_SET_BINDGENERATION_OFFSET UNITYSDK_OFFSET(0x1D781DA0)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_SET_VERSION_OFFSET UNITYSDK_OFFSET(0x1D782C20)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_SUPPORTSLOADSTORE_OFFSET UNITYSDK_OFFSET(0x1D782C00)
#define NAPFIRE_SOLVER_SOLVERRESOURCES_VALIDATERESOURCE_OFFSET UNITYSDK_OFFSET(0x1D783680)
#define NAPFIRE_SOLVER_SOLVERRESOURCES__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D784390)
#define NAPFIRE_SOLVER_SOLVERRESOURCES__CTOR_OFFSET UNITYSDK_OFFSET(0x1D781DF0)

namespace NapFire::Solver
{
	inline static constexpr unsigned int SolverResources_TypeDefinitionIndex = 18170;

	class SolverResources : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet_canonicalNames()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(SolverResources_TypeDefinitionIndex)->GetStaticField(0x7C30);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::Il2CppArray<::NapFire::Solver::KernelResourceContract*>*>** StaticGet_requiredByMask()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt64, ::Il2CppArray<::NapFire::Solver::KernelResourceContract*>*>**)Il2CppClass::FromTypeDefinitionIndex(SolverResources_TypeDefinitionIndex)->GetStaticField(0x7C38);
		}
		::System::Collections::Generic::HashSet_1<::UnityEngine::ComputeBuffer*>* ownedBuffers; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* buffers; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Texture*>* textures; // 0x20
		::System::Collections::Generic::HashSet_1<::UnityEngine::RenderTexture*>* ownedTextures; // 0x28
		::System::Int32 _Version_k__BackingField; // 0x30
		::System::Boolean disposed; // 0x34
		::System::Byte _padding0[0x3];
		::System::Int32 _BindGeneration_k__BackingField; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES__CCTOR_OFFSET))();
		}

		::System::Int32 get_BindGeneration()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_GET_BINDGENERATION_OFFSET))(this);
		}

		::System::Void set_BindGeneration(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_SET_BINDGENERATION_OFFSET))(this, value);
		}

		::UnityEngine::RenderTexture* get_RenderDensity()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_GET_RENDERDENSITY_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_RenderDensityLOD()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_GET_RENDERDENSITYLOD_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_RenderColor()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_GET_RENDERCOLOR_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_RenderIllumination()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_GET_RENDERILLUMINATION_OFFSET))(this);
		}

		::UnityEngine::ComputeBuffer* get_IndirectDispatchBuffer()
		{
			return ((::UnityEngine::ComputeBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_GET_INDIRECTDISPATCHBUFFER_OFFSET))(this);
		}

		::UnityEngine::ComputeBuffer* get_DrawIndirectBuffer()
		{
			return ((::UnityEngine::ComputeBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_GET_DRAWINDIRECTBUFFER_OFFSET))(this);
		}

		::System::Void CheckAlive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_CHECKALIVE_OFFSET))(this);
		}

		static ::System::Void CheckName(::System::String* name)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_CHECKNAME_OFFSET))(name);
		}

		::UnityEngine::Texture* GetTexture(::System::String* name)
		{
			return ((::UnityEngine::Texture*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_GETTEXTURE_OFFSET))(this, name);
		}

		::UnityEngine::ComputeBuffer* GetBuffer(::System::String* name)
		{
			return ((::UnityEngine::ComputeBuffer*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_GETBUFFER_OFFSET))(this, name);
		}

		::System::Void SetTexture(::System::String* name, ::UnityEngine::Texture* texture)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_SETTEXTURE_OFFSET))(this, name, texture);
		}

		static ::UnityEngine::Vector3Int PressureSize(::UnityEngine::Vector3Int gridSize, ::System::Int32 scale)
		{
			return ((::UnityEngine::Vector3Int(*)(::UnityEngine::Vector3Int, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_PRESSURESIZE_OFFSET))(gridSize, scale);
		}

		static ::System::Void CheckGrid(::UnityEngine::Vector3Int size)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3Int))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_CHECKGRID_OFFSET))(size);
		}

		static ::NapFire::Solver::SolverResources* CreateOwned(::UnityEngine::Vector3Int gridSize, ::System::Int32 gridDownscale, ::System::Int32 maxEffectParticles, ::System::Int32 manipulatorCount, ::System::Int32 sdfObjectCount, ::System::Boolean allocateEffectParticles, ::System::Boolean fullIllumination)
		{
			return ((::NapFire::Solver::SolverResources*(*)(::UnityEngine::Vector3Int, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_CREATEOWNED_OFFSET))(gridSize, gridDownscale, maxEffectParticles, manipulatorCount, sdfObjectCount, allocateEffectParticles, fullIllumination);
		}

		::System::Void ConfigureRenderDensityLod(::UnityEngine::Vector3Int gridSize, ::System::Int32 downscale)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_CONFIGURERENDERDENSITYLOD_OFFSET))(this, gridSize, downscale);
		}

		::System::Void ConfigureRenderIllumination(::UnityEngine::Vector3Int gridSize, ::System::Boolean full)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_CONFIGURERENDERILLUMINATION_OFFSET))(this, gridSize, full);
		}

		::UnityEngine::Texture* EnsureVorticity(::UnityEngine::Vector3Int gridSize)
		{
			return ((::UnityEngine::Texture*(*)(::PVOID, ::UnityEngine::Vector3Int))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_ENSUREVORTICITY_OFFSET))(this, gridSize);
		}

		static ::System::Boolean SupportsLoadStore(::UnityEngine::Experimental::Rendering::GraphicsFormat format)
		{
			return ((::System::Boolean(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_SUPPORTSLOADSTORE_OFFSET))(format);
		}

		::System::Void AddPointVolume(::System::String* name, ::UnityEngine::Vector3Int size, ::UnityEngine::Experimental::Rendering::GraphicsFormat requested)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3Int, ::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_ADDPOINTVOLUME_OFFSET))(this, name, size, requested);
		}

		::System::Void AddVolume(::System::String* name, ::UnityEngine::Vector3Int size, ::UnityEngine::Experimental::Rendering::GraphicsFormat requested)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3Int, ::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_ADDVOLUME_OFFSET))(this, name, size, requested);
		}

		::System::Int32 get_Version()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_GET_VERSION_OFFSET))(this);
		}

		::System::Void set_Version(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_SET_VERSION_OFFSET))(this, value);
		}

		::System::Void AddBuffer(::System::String* name, ::System::Int32 words, ::System::Boolean indirect)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_ADDBUFFER_OFFSET))(this, name, words, indirect);
		}

		::System::Void RecordInitializeOwned(::UnityEngine::Rendering::CommandBuffer* commands, ::UnityEngine::ComputeShader* clearResourceCompute)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_RECORDINITIALIZEOWNED_OFFSET))(this, commands, clearResourceCompute);
		}

		static ::System::String* CanonicalName(::System::String* shaderName)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_CANONICALNAME_OFFSET))(shaderName);
		}

		static ::System::String* ResolveCanonicalName(::System::String* shaderName)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_RESOLVECANONICALNAME_OFFSET))(shaderName);
		}

		static ::Il2CppArray<::NapFire::Solver::KernelResourceContract*>* RequiredResources(::System::UInt64 modules)
		{
			return ((::Il2CppArray<::NapFire::Solver::KernelResourceContract*>*(*)(::System::UInt64))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_REQUIREDRESOURCES_OFFSET))(modules);
		}

		::System::Void ValidateResource(::NapFire::Solver::KernelResourceContract* resource)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::Solver::KernelResourceContract*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_VALIDATERESOURCE_OFFSET))(this, resource);
		}

		::System::Void BindTo(::NapFire::Solver::SolverGpuContext* context, ::System::UInt64 modules)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::Solver::SolverGpuContext*, ::System::UInt64))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_BINDTO_OFFSET))(this, context, modules);
		}

		::System::Void CollectPerformanceResources(::NapFire::Diagnostics::PerformanceResources* output, ::System::String* owner)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::Diagnostics::PerformanceResources*, ::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_COLLECTPERFORMANCERESOURCES_OFFSET))(this, output, owner);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_DISPOSE_OFFSET))(this);
		}
	};
}
