#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class Transform; }

#define COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS___C__DISPLAYCLASS7_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD8C1150)
#define COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS___C__DISPLAYCLASS7_0__SORTFORRENDERING_B__0_OFFSET UNITYSDK_OFFSET(0xD8C13A0)

namespace Coffee::UIParticleInternal
{
	inline static constexpr unsigned int ParticleSystemExtensions___c__DisplayClass7_0_TypeDefinitionIndex = 60563;

	class ParticleSystemExtensions___c__DisplayClass7_0 : public ::System::Object
	{
	public:
		::UnityEngine::Transform* transform; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>* self; // 0x18
		::System::Boolean sortByMaterial; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS___C__DISPLAYCLASS7_0__CTOR_OFFSET))(this);
		}

		::System::Int32 _SortForRendering_b__0(::UnityEngine::ParticleSystem* BF834F5665C88EA2, ::UnityEngine::ParticleSystem* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::ParticleSystem*, ::UnityEngine::ParticleSystem*))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_PARTICLESYSTEMEXTENSIONS___C__DISPLAYCLASS7_0__SORTFORRENDERING_B__0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
