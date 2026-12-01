#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Image; }

#define MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_MOCELOEDPPI_EJIGDACNAEA_OFFSET UNITYSDK_OFFSET(0x217DE610)
#define MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_MOCELOEDPPI_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x217DE7F0)
#define MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_MOCELOEDPPI__CTOR_OFFSET UNITYSDK_OFFSET(0x217DE600)

namespace MoleMole::Arcade::SnakeDemo
{
	inline static constexpr unsigned int UIMapSnakeBombAnimScript_MOCELOEDPPI_TypeDefinitionIndex = 100689;

	class UIMapSnakeBombAnimScript_MOCELOEDPPI : public ::System::Object
	{
	public:
		::UnityEngine::UI::Image* PIMANALKLIF; // 0x10
		::UnityEngine::RectTransform* PNMMNDFPELC; // 0x18
		::UnityEngine::GameObject* GMMOMGHMCJI; // 0x20
		::System::Int32 KFOFCEHNPMA; // 0x28
		::System::Int32 LKMCLIENNLD; // 0x2C
		::System::Boolean HFNJIODCBFM; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_MOCELOEDPPI__CTOR_OFFSET))(this);
		}

		::UnityEngine::RectTransform* EJIGDACNAEA()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_MOCELOEDPPI_EJIGDACNAEA_OFFSET))(this);
		}

		::System::Void OCBKAGJIFII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_UIMAPSNAKEBOMBANIMSCRIPT_MOCELOEDPPI_OCBKAGJIFII_OFFSET))(this);
		}
	};
}
