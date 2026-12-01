#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class JNHKEENAHLC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Events { class UnityAction; }

#define MOLEMOLE_UIABYSSSWEEPCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1DDF9EF0)

namespace MoleMole
{
	inline static constexpr unsigned int UIAbyssSweepContext_TypeDefinitionIndex = 65950;

	class UIAbyssSweepContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::String* taskName; // 0x28
		::UnityEngine::Events::UnityAction* closeAction; // 0x30
		::System::String* title; // 0x38
		::UnityEngine::Events::UnityAction* goGetAction; // 0x40
		::UnityEngine::Events::UnityAction* sweepAction; // 0x48
		::System::String* rewardTitle; // 0x50
		::System::Collections::Generic::List_1<::JNHKEENAHLC*>* rewardList; // 0x58
		::System::Int32 itemID; // 0x60
		::System::Int32 itemConsume; // 0x64
		::System::Boolean canSweep; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABYSSSWEEPCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
