#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KNNCJLEMCJA;
namespace UnityEngine { class Component; }
namespace UnityEngine { class GameObject; }

#define PFFIBOEFBPI_DHOJAIFDAMA_1_OFFSET UNITYSDK_OFFSET(0x1E55E8F0)
#define PFFIBOEFBPI_DHOJAIFDAMA_OFFSET UNITYSDK_OFFSET(0x1E55E850)

inline static constexpr unsigned int PFFIBOEFBPI_TypeDefinitionIndex = 35682;

class PFFIBOEFBPI : public ::System::Object
{
public:
	static ::KNNCJLEMCJA* DHOJAIFDAMA(::UnityEngine::Component* MDGNKOIMIDJ)
	{
		return ((::KNNCJLEMCJA*(*)(::UnityEngine::Component*))((::PBYTE)hIl2Cpp + PFFIBOEFBPI_DHOJAIFDAMA_OFFSET))(MDGNKOIMIDJ);
	}

	static ::KNNCJLEMCJA* DHOJAIFDAMA_1(::UnityEngine::GameObject* NNMAMNEJJAL)
	{
		return ((::KNNCJLEMCJA*(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + PFFIBOEFBPI_DHOJAIFDAMA_1_OFFSET))(NNMAMNEJJAL);
	}
};
