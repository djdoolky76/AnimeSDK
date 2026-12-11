#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class ParticleSystem; }

#define VLB_VOLUMETRICDUSTPARTICLES___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15358770)
#define VLB_VOLUMETRICDUSTPARTICLES___C__CTOR_OFFSET UNITYSDK_OFFSET(0x153587B0)
#define VLB_VOLUMETRICDUSTPARTICLES___C__INSTANTIATEPARTICLESYSTEM_B__33_0_OFFSET UNITYSDK_OFFSET(0x153587C0)

namespace VLB
{
	inline static constexpr unsigned int VolumetricDustParticles___c_TypeDefinitionIndex = 59020;

	class VolumetricDustParticles___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(VolumetricDustParticles___c_TypeDefinitionIndex)->GetStaticField(0x2BDB8, 2);
		}
		static ::System::Action_1<::UnityEngine::ParticleSystem*>** StaticGet___9__33_0()
		{
			return (::System::Action_1<::UnityEngine::ParticleSystem*>**)Il2CppClass::FromTypeDefinitionIndex(VolumetricDustParticles___c_TypeDefinitionIndex)->GetStaticField(0x2BDC0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VLB_VOLUMETRICDUSTPARTICLES___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICDUSTPARTICLES___C__CTOR_OFFSET))(this);
		}

		::System::Void _InstantiateParticleSystem_b__33_0(::UnityEngine::ParticleSystem* AA654233EBCB16D0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem*))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICDUSTPARTICLES___C__INSTANTIATEPARTICLESYSTEM_B__33_0_OFFSET))(this, AA654233EBCB16D0);
		}
	};
}
