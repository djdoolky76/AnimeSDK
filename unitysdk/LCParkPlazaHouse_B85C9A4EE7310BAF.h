#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define LCPARKPLAZAHOUSE_B85C9A4EE7310BAF__CTOR_OFFSET UNITYSDK_OFFSET(0xAFCAE30)

inline static constexpr unsigned int LCParkPlazaHouse_B85C9A4EE7310BAF_TypeDefinitionIndex = 5772;

class LCParkPlazaHouse_B85C9A4EE7310BAF : public ::System::Object
{
public:
	::UnityEngine::Vector3 AF78CCBDE604A425; // 0x10
	::UnityEngine::Quaternion F4C7D247EFCF8BA4; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCPARKPLAZAHOUSE_B85C9A4EE7310BAF__CTOR_OFFSET))(this);
	}
};
