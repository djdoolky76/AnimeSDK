#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }

#define EMOLLEKAIOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x162237C0)

inline static constexpr unsigned int EMOLLEKAIOJ_TypeDefinitionIndex = 85484;

class EMOLLEKAIOJ : public ::System::Object
{
public:
	::System::String* GJAIDBBKNBF; // 0x10
	::UnityEngine::Transform* PENADKMHHOH; // 0x18
	::UnityEngine::Vector3 FEFLDILBLMD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMOLLEKAIOJ__CTOR_OFFSET))(this);
	}
};
