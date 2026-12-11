#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ParticleSystem; }

#define GAMEMODULES_COMPANIONSTAR_PARTICLECOLORCHANGE_SETCOLOR_OFFSET UNITYSDK_OFFSET(0xC57AB40)
#define GAMEMODULES_COMPANIONSTAR_PARTICLECOLORCHANGE__CTOR_OFFSET UNITYSDK_OFFSET(0xC57AEA0)

namespace GameModules::CompanionStar
{
	inline static constexpr unsigned int ParticleColorChange_TypeDefinitionIndex = 13236;

	class ParticleColorChange : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>* particles; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_PARTICLECOLORCHANGE__CTOR_OFFSET))(this);
		}

		::System::Void SetColor(::System::String* B534E6B9F5B8512E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_PARTICLECOLORCHANGE_SETCOLOR_OFFSET))(this, B534E6B9F5B8512E);
		}
	};
}
