#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace GPUParticles { class GPUParticleEmitter; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GPUPARTICLES_GPUPARTICLEREGISTRY_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x2155DF40)
#define GPUPARTICLES_GPUPARTICLEREGISTRY_GET_PARTICLEEMITTERS_OFFSET UNITYSDK_OFFSET(0x2155DEE0)
#define GPUPARTICLES_GPUPARTICLEREGISTRY_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x2155DFC0)
#define GPUPARTICLES_GPUPARTICLEREGISTRY_REGISTER_OFFSET UNITYSDK_OFFSET(0x2155E020)
#define GPUPARTICLES_GPUPARTICLEREGISTRY_REMOVENULLEMITTERS_OFFSET UNITYSDK_OFFSET(0x2155E3B0)
#define GPUPARTICLES_GPUPARTICLEREGISTRY_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x2155E280)
#define GPUPARTICLES_GPUPARTICLEREGISTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x2155E730)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleRegistry_TypeDefinitionIndex = 18443;

	class GPUParticleRegistry : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::GPUParticles::GPUParticleEmitter*>** StaticGet_s_particleEmitters()
		{
			return (::System::Collections::Generic::List_1<::GPUParticles::GPUParticleEmitter*>**)Il2CppClass::FromTypeDefinitionIndex(GPUParticleRegistry_TypeDefinitionIndex)->GetStaticField(0x7EE0);
		}
		static ::System::Action_1<::System::Int32>** StaticGet_EmitterCountChanged()
		{
			return (::System::Action_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GPUParticleRegistry_TypeDefinitionIndex)->GetStaticField(0x7EE8);
		}
		static ::System::Int32* StaticGet_s_version()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleRegistry_TypeDefinitionIndex)->GetStaticField(0x4420);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEREGISTRY__CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* get_ParticleEmitters()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*(*)())((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEREGISTRY_GET_PARTICLEEMITTERS_OFFSET))();
		}

		static ::System::Int32 get_Count()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEREGISTRY_GET_COUNT_OFFSET))();
		}

		static ::System::Int32 get_Version()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEREGISTRY_GET_VERSION_OFFSET))();
		}

		static ::System::Void Register(::GPUParticles::GPUParticleEmitter* emitter)
		{
			return ((::System::Void(*)(::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEREGISTRY_REGISTER_OFFSET))(emitter);
		}

		static ::System::Void Unregister(::GPUParticles::GPUParticleEmitter* emitter)
		{
			return ((::System::Void(*)(::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEREGISTRY_UNREGISTER_OFFSET))(emitter);
		}

		static ::System::Void RemoveNullEmitters()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEREGISTRY_REMOVENULLEMITTERS_OFFSET))();
		}
	};
}
