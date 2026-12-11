#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define AC5CB90CA159D1A5_B67172528A5B9A4F__CTOR_OFFSET UNITYSDK_OFFSET(0xBB97860)

inline static constexpr unsigned int AC5CB90CA159D1A5_B67172528A5B9A4F_TypeDefinitionIndex = 10147;

class AC5CB90CA159D1A5_B67172528A5B9A4F : public ::System::Object
{
public:
	::UnityEngine::GameObject* BC540AF61DCC47B7; // 0x10
	::System::Int32 E28F92F27B8669BD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC5CB90CA159D1A5_B67172528A5B9A4F__CTOR_OFFSET))(this);
	}
};
