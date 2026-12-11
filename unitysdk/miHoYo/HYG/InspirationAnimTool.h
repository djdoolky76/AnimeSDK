#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_INSPIRATIONANIMTOOL_PLAYANIM_OFFSET UNITYSDK_OFFSET(0xB3FA6A0)
#define MIHOYO_HYG_INSPIRATIONANIMTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xB3FAA10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int InspirationAnimTool_TypeDefinitionIndex = 7481;

	class InspirationAnimTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::AnimationCurve* curve; // 0x20
		::System::Single dropTime; // 0x28
		::System::Single dropRadius; // 0x2C
		::System::Single delayTime; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INSPIRATIONANIMTOOL__CTOR_OFFSET))(this);
		}

		::System::Single PlayAnim(::System::Collections::Generic::List_1<::System::String*>* B49C0A322CFA020A, ::UnityEngine::Transform* B02079754E41EB7F, ::System::Action* AA60FEB2C9AE70C9, ::System::Action* AA6BBBBD0D3A9B7D)
		{
			return ((::System::Single(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*, ::UnityEngine::Transform*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INSPIRATIONANIMTOOL_PLAYANIM_OFFSET))(this, B49C0A322CFA020A, B02079754E41EB7F, AA60FEB2C9AE70C9, AA6BBBBD0D3A9B7D);
		}
	};
}
