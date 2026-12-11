#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Febucci::UI::Core { class TypewriterCore; }
namespace Febucci::UI::Core { class TypingInfo; }

#define FEBUCCI_UI_CORE_TYPEWRITERCORE__SHOWTEXTROUTINE_D__30_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD9908D0)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE__SHOWTEXTROUTINE_D__30_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD991490)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE__SHOWTEXTROUTINE_D__30_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD9914D0)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE__SHOWTEXTROUTINE_D__30_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xD9914A0)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE__SHOWTEXTROUTINE_D__30_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD9908C0)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE__SHOWTEXTROUTINE_D__30__CTOR_OFFSET UNITYSDK_OFFSET(0xD98F460)

namespace Febucci::UI::Core
{
	inline static constexpr unsigned int TypewriterCore__ShowTextRoutine_d__30_TypeDefinitionIndex = 60097;

	class TypewriterCore__ShowTextRoutine_d__30 : public ::System::Object
	{
	public:
		::Febucci::UI::Core::TypewriterCore* __4__this; // 0x10
		::System::Object* __2__current; // 0x18
		::Febucci::UI::Core::TypingInfo* _typingInfo_5__2; // 0x20
		::System::Int32 _lastCharacter_5__4; // 0x28
		::System::Int32 __1__state; // 0x2C
		::System::Int32 _a_5__7; // 0x30
		::System::Single _deltaTime_5__9; // 0x34
		::System::Int32 _maxIndex_5__6; // 0x38
		::System::Int32 _i_5__5; // 0x3C
		::System::Single _timeToWait_5__8; // 0x40
		::System::Boolean _actionsEnabled_5__3; // 0x44

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE__SHOWTEXTROUTINE_D__30__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE__SHOWTEXTROUTINE_D__30_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE__SHOWTEXTROUTINE_D__30_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE__SHOWTEXTROUTINE_D__30_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE__SHOWTEXTROUTINE_D__30_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE__SHOWTEXTROUTINE_D__30_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
