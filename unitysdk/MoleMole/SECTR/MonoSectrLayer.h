#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJCNEEFJOLI.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MOLEMOLE_SECTR_MONOSECTRLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0x18D20D80)

namespace MoleMole::SECTR
{
	inline static constexpr unsigned int MonoSectrLayer_TypeDefinitionIndex = 53481;

	class MonoSectrLayer : public ::UnityEngine::MonoBehaviour
	{
	public:
		::FJCNEEFJOLI layerType; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SECTR_MONOSECTRLAYER__CTOR_OFFSET))(this);
		}
	};
}
