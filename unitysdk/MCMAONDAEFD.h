#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
namespace UnityEngine { class GameObject; }

#define MCMAONDAEFD_GPELGEHDBNM_OFFSET UNITYSDK_OFFSET(0x15F44F20)
#define MCMAONDAEFD_HBLILAPJLLB_OFFSET UNITYSDK_OFFSET(0x15F45070)

inline static constexpr unsigned int MCMAONDAEFD_TypeDefinitionIndex = 80391;

class MCMAONDAEFD : public ::System::Object
{
public:
	static ::System::Boolean GPELGEHDBNM(::FNNGPGNPAME* GOPGFMPGLAA)
	{
		return ((::System::Boolean(*)(::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + MCMAONDAEFD_GPELGEHDBNM_OFFSET))(GOPGFMPGLAA);
	}

	static ::FNNGPGNPAME* HBLILAPJLLB(::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::FNNGPGNPAME*(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MCMAONDAEFD_HBLILAPJLLB_OFFSET))(GMMOMGHMCJI);
	}
};
