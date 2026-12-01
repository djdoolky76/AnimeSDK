#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class GCINAABONGE;

#define MOLEMOLE_MONOPHOTOWALLOBJECTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x131B3730)

namespace MoleMole
{
	inline static constexpr unsigned int MonoPhotoWallObjectConfig_TypeDefinitionIndex = 88703;

	class MonoPhotoWallObjectConfig : public ::UnityEngine::MonoBehaviour
	{
	public:
		::GCINAABONGE* Data; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPHOTOWALLOBJECTCONFIG__CTOR_OFFSET))(this);
		}
	};
}
