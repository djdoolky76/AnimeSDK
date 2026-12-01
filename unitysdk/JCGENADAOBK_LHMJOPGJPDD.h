#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define JCGENADAOBK_LHMJOPGJPDD_CDLNAGKBGHC_OFFSET UNITYSDK_OFFSET(0x1A080E30)
#define JCGENADAOBK_LHMJOPGJPDD__CTOR_OFFSET UNITYSDK_OFFSET(0x1A080E20)

inline static constexpr unsigned int JCGENADAOBK_LHMJOPGJPDD_TypeDefinitionIndex = 72820;

class JCGENADAOBK_LHMJOPGJPDD : public ::System::Object
{
public:
	::MoleMole::EntityHandle GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCGENADAOBK_LHMJOPGJPDD__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 CDLNAGKBGHC()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + JCGENADAOBK_LHMJOPGJPDD_CDLNAGKBGHC_OFFSET))(this);
	}
};
