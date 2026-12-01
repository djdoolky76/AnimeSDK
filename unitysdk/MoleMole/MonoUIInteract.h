#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EKOCAJEDNOB;
namespace MoleMole { class MonoUIInteractGroup; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UIButtonEx; }

#define MOLEMOLE_MONOUIINTERACT_AWAKE_OFFSET UNITYSDK_OFFSET(0x15141E00)
#define MOLEMOLE_MONOUIINTERACT_IKOEHGELICA_OFFSET UNITYSDK_OFFSET(0x15142210)
#define MOLEMOLE_MONOUIINTERACT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x15142180)
#define MOLEMOLE_MONOUIINTERACT_UPDATE_OFFSET UNITYSDK_OFFSET(0x15142120)
#define MOLEMOLE_MONOUIINTERACT_WORLDTOUGUIPOSITION_OFFSET UNITYSDK_OFFSET(0x15141F90)
#define MOLEMOLE_MONOUIINTERACT__CTOR_OFFSET UNITYSDK_OFFSET(0x151421C0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoUIInteract_TypeDefinitionIndex = 72530;

	class MonoUIInteract : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Int32 interactID; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::RectTransform* root; // 0x20
		::EKOCAJEDNOB* template_; // 0x28
		::UnityEngine::UI::Extension::UIButtonEx* MOPCBEOHNOI; // 0x30
		::MoleMole::MonoUIInteractGroup* JCACBMCIHFB; // 0x38
		::System::Single ACBDCNBLKKG; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIINTERACT__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIINTERACT_AWAKE_OFFSET))(this);
		}

		static ::UnityEngine::Vector2 WorldToUGUIPosition(::UnityEngine::RectTransform* HOOHAKKGGKC, ::UnityEngine::Camera* LPCGOFLANME, ::UnityEngine::Vector3 NIDIPFPEPPK)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::RectTransform*, ::UnityEngine::Camera*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIINTERACT_WORLDTOUGUIPOSITION_OFFSET))(HOOHAKKGGKC, LPCGOFLANME, NIDIPFPEPPK);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIINTERACT_UPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIINTERACT_ONDESTROY_OFFSET))(this);
		}

		::System::Void IKOEHGELICA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIINTERACT_IKOEHGELICA_OFFSET))(this);
		}
	};
}
