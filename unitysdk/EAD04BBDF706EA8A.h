#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define EAD04BBDF706EA8A_F7ECCA34624B5CA7_OFFSET UNITYSDK_OFFSET(0x8E51B40)

inline static constexpr unsigned int EAD04BBDF706EA8A_TypeDefinitionIndex = 21524;

class EAD04BBDF706EA8A : public ::System::Object
{
public:
	static ::UnityEngine::Vector3 F7ECCA34624B5CA7(::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + EAD04BBDF706EA8A_F7ECCA34624B5CA7_OFFSET))(A8ED4D0DFAAA0FDA);
	}
};
