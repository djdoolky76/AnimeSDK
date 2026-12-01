#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define DFCEEOGNDIF_GET_SOUNDACTIONSOURCEHINT_OFFSET UNITYSDK_OFFSET(0x1AE65900)
#define DFCEEOGNDIF_GET_SOUNDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1AE658F0)
#define DFCEEOGNDIF__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE65940)

inline static constexpr unsigned int DFCEEOGNDIF_TypeDefinitionIndex = 84878;

class DFCEEOGNDIF : public ::System::Object
{
public:
	::UnityEngine::GameObject* GBNDCHFMPDM; // 0x10

	::System::Void _ctor(::UnityEngine::GameObject* OHHNJPKOPGM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + DFCEEOGNDIF__CTOR_OFFSET))(this, OHHNJPKOPGM);
	}

	::UnityEngine::GameObject* get_soundGameObject()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCEEOGNDIF_GET_SOUNDGAMEOBJECT_OFFSET))(this);
	}

	::System::String* get_soundActionSourceHint()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCEEOGNDIF_GET_SOUNDACTIONSOURCEHINT_OFFSET))(this);
	}
};
