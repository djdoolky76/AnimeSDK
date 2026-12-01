#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNOENIFEMDD.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class JJEDBGIGFJL;

#define MOLEMOLE_UICINEMASINGLERESULTCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1BDA94D0)

namespace MoleMole
{
	inline static constexpr unsigned int UICinemaSingleResultContext_TypeDefinitionIndex = 47465;

	class UICinemaSingleResultContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::JJEDBGIGFJL* singlePlayController; // 0x28
		::System::Int32 clearAllBubbleCount; // 0x30
		::CNOENIFEMDD currLevel; // 0x34
		::System::Int32 historyMaxCount; // 0x38
		::System::Int32 multiClickBubbleCount; // 0x3C
		::System::Int32 currMaxCount; // 0x40
		::System::Int32 currScore; // 0x44
		::System::Boolean hasMultiClickBubble; // 0x48
		::System::Boolean hasClearAllBubble; // 0x49
		::System::Byte _padding0[0x2];
		::System::Int32 normalBubbleCount; // 0x4C
		::System::Int32 levelID; // 0x50
		::System::Int32 historyMaxScore; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMASINGLERESULTCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
