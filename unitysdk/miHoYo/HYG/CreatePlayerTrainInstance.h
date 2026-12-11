#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_CREATEPLAYERTRAININSTANCE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA279C80)
#define MIHOYO_HYG_CREATEPLAYERTRAININSTANCE__CTOR_OFFSET UNITYSDK_OFFSET(0xA279C60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CreatePlayerTrainInstance_TypeDefinitionIndex = 24343;

	class CreatePlayerTrainInstance : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::UnityEngine::GameObject** StaticGet_instance()
		{
			return (::UnityEngine::GameObject**)Il2CppClass::FromTypeDefinitionIndex(CreatePlayerTrainInstance_TypeDefinitionIndex)->GetStaticField(0xA030, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERTRAININSTANCE__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CREATEPLAYERTRAININSTANCE_ONENABLE_OFFSET))(this);
		}
	};
}
