#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/PhysicsScene.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MCOBMCDPNJL_IBOKJLEMAKB_OFFSET UNITYSDK_OFFSET(0x15D518F0)

inline static constexpr unsigned int MCOBMCDPNJL_TypeDefinitionIndex = 80823;

class MCOBMCDPNJL : public ::System::Object
{
public:
	static ::System::Boolean IBOKJLEMAKB(::UnityEngine::PhysicsScene LBEBDIPPMEO, ::UnityEngine::Vector3 JFAIHMOFIDD, ::UnityEngine::Vector3 KDGLIEKCDJB, ::System::Int32 BHCLJOJLOGO)
	{
		return ((::System::Boolean(*)(::UnityEngine::PhysicsScene, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + MCOBMCDPNJL_IBOKJLEMAKB_OFFSET))(LBEBDIPPMEO, JFAIHMOFIDD, KDGLIEKCDJB, BHCLJOJLOGO);
	}
};
