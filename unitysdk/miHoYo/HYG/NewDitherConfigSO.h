#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define MIHOYO_HYG_NEWDITHERCONFIGSO_F24F0CC77867865B_OFFSET UNITYSDK_OFFSET(0xC1782B0)
#define MIHOYO_HYG_NEWDITHERCONFIGSO_FC0F7491DEBF732A_OFFSET UNITYSDK_OFFSET(0xC178130)
#define MIHOYO_HYG_NEWDITHERCONFIGSO__CTOR_OFFSET UNITYSDK_OFFSET(0xC178270)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NewDitherConfigSO_TypeDefinitionIndex = 11764;

	class NewDitherConfigSO : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Single halfDitherAngle; // 0x18
		::System::Single backOffset; // 0x1C
		::System::Single upOffset; // 0x20
		::System::Single globalDitherNoPlayerMaxDepth; // 0x24
		::UnityEngine::Vector2 globalDitherRange; // 0x28
		::System::Single partialDitherRange; // 0x30
		::System::Single circleDitherStartDistance; // 0x34
		::System::Single circleDitherEndDistance; // 0x38
		::UnityEngine::Vector2 circleDitherDepthRange; // 0x3C
		::UnityEngine::Vector2 globalUnifyDitherRange; // 0x44
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* globalUnifyDitherCurve; // 0x50
		::UnityEngine::LayerMask ditherMask; // 0x58
		::System::Byte _padding1[0x4];
		::System::String* partialDitherTag; // 0x60
		::System::String* entityIgnoreDitherTag; // 0x68
		::System::Single wholeDitherRadius; // 0x70
		::System::Single wholeDitherTime; // 0x74
		::System::String* wholeDitherTag; // 0x78
		::System::String* unifyDitherTag; // 0x80
		::System::String* ignoreDitherTag; // 0x88
		::System::Single tlWholeDitherTime; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWDITHERCONFIGSO__CTOR_OFFSET))(this);
		}

		::System::Void FC0F7491DEBF732A()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWDITHERCONFIGSO_FC0F7491DEBF732A_OFFSET))(this);
		}

		::System::Void F24F0CC77867865B()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWDITHERCONFIGSO_F24F0CC77867865B_OFFSET))(this);
		}
	};
}
