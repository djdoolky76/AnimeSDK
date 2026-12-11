#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_INPUT_INPUTMANAGER_EXCLUSIVEGROUPRUNTIME__CTOR_OFFSET UNITYSDK_OFFSET(0xCB6B410)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int InputManager_ExclusiveGroupRuntime_TypeDefinitionIndex = 15484;

	class InputManager_ExclusiveGroupRuntime : public ::System::Object
	{
	public:
		::System::String* groupName; // 0x10
		::System::Collections::Generic::List_1<::System::Int32>* eventTypes; // 0x18
		::System::Collections::Generic::List_1<::System::Int32>* actionHashes; // 0x20
		::System::Collections::Generic::List_1<::System::String*>* actionNames; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_INPUTMANAGER_EXCLUSIVEGROUPRUNTIME__CTOR_OFFSET))(this);
		}
	};
}
