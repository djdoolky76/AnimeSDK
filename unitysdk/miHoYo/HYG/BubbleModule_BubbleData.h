#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class BubbleModule_GetPosFunc; }

#define MIHOYO_HYG_BUBBLEMODULE_BUBBLEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC6374E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BubbleModule_BubbleData_TypeDefinitionIndex = 13568;

	class BubbleModule_BubbleData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* texts; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* textsMapDuration; // 0x18
		::miHoYo::HYG::BubbleModule_GetPosFunc* getPosFunc; // 0x20
		::System::Action* onReact; // 0x28
		::System::Action* onFinish; // 0x30
		::System::String* text1; // 0x38
		::System::String* text2; // 0x40
		::System::UInt32 bubbleStyle; // 0x48
		::System::Int32 distance; // 0x4C
		::System::Int32 duration; // 0x50
		::System::Int32 height; // 0x54
		::System::Int32 bubbleSceneType; // 0x58
		::System::Int32 isImportant; // 0x5C
		::System::Boolean useMultiLangDuration; // 0x60
		::System::Byte _padding0[0x3];
		::System::Int32 bubbleType; // 0x64
		::System::UInt64 guid; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_BUBBLEDATA__CTOR_OFFSET))(this);
		}
	};
}
