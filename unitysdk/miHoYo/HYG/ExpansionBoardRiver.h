#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_EXPANSIONBOARDRIVER__CTOR_OFFSET UNITYSDK_OFFSET(0xC61B170)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ExpansionBoardRiver_TypeDefinitionIndex = 13502;

	class ExpansionBoardRiver : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::GameObject* edgego1; // 0x20
		::UnityEngine::GameObject* edgego2; // 0x28
		::UnityEngine::GameObject* maingo; // 0x30
		::UnityEngine::Collider* col1; // 0x38
		::UnityEngine::Collider* col5; // 0x40
		::System::Single adjustHeight; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXPANSIONBOARDRIVER__CTOR_OFFSET))(this);
		}
	};
}
