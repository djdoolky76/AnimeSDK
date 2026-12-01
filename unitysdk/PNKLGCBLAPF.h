#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define PNKLGCBLAPF_GET_SOUNDACTIONSOURCEHINT_OFFSET UNITYSDK_OFFSET(0x1804DE10)
#define PNKLGCBLAPF_GET_SOUNDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1804DE00)
#define PNKLGCBLAPF__CTOR_OFFSET UNITYSDK_OFFSET(0x1804DE50)

inline static constexpr unsigned int PNKLGCBLAPF_TypeDefinitionIndex = 87451;

class PNKLGCBLAPF : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNKLGCBLAPF__CTOR_OFFSET))(this);
	}

	::UnityEngine::GameObject* get_soundGameObject()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNKLGCBLAPF_GET_SOUNDGAMEOBJECT_OFFSET))(this);
	}

	::System::String* get_soundActionSourceHint()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNKLGCBLAPF_GET_SOUNDACTIONSOURCEHINT_OFFSET))(this);
	}
};
