#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/BubbleModule_BubbleSceneType.h"

namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_BUBBLEMODULE_CUSTOMBUBBLEOPTIONS__CTOR_OFFSET UNITYSDK_OFFSET(0xC644880)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BubbleModule_CustomBubbleOptions_TypeDefinitionIndex = 13566;

	class BubbleModule_CustomBubbleOptions : public ::System::Object
	{
	public:
		::System::String* text2; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* extraTexts; // 0x18
		::System::Action* onFinish; // 0x20
		::System::Int32 height; // 0x28
		::System::Int32 distance; // 0x2C
		::miHoYo::HYG::BubbleModule_BubbleSceneType bubbleSceneType; // 0x30
		::System::Int32 bubbleType; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_CUSTOMBUBBLEOPTIONS__CTOR_OFFSET))(this);
		}
	};
}
