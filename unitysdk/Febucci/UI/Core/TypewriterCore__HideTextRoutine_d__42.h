#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Febucci::UI::Core { class TypewriterCore; }
namespace Febucci::UI::Core { class TypingInfo; }

#define FEBUCCI_UI_CORE_TYPEWRITERCORE__HIDETEXTROUTINE_D__42_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD990130)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE__HIDETEXTROUTINE_D__42_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD990870)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE__HIDETEXTROUTINE_D__42_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD9908B0)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE__HIDETEXTROUTINE_D__42_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xD990880)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE__HIDETEXTROUTINE_D__42_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD990120)
#define FEBUCCI_UI_CORE_TYPEWRITERCORE__HIDETEXTROUTINE_D__42__CTOR_OFFSET UNITYSDK_OFFSET(0xD98F5A0)

namespace Febucci::UI::Core
{
	inline static constexpr unsigned int TypewriterCore__HideTextRoutine_d__42_TypeDefinitionIndex = 60096;

	class TypewriterCore__HideTextRoutine_d__42 : public ::System::Object
	{
	public:
		::Febucci::UI::Core::TypewriterCore* __4__this; // 0x10
		::System::Object* __2__current; // 0x18
		::Il2CppArray<::System::Int32>* _indexes_5__3; // 0x20
		::Febucci::UI::Core::TypingInfo* _typingInfo_5__2; // 0x28
		::System::Single _timeToWait_5__5; // 0x30
		::System::Single _deltaTime_5__6; // 0x34
		::System::Int32 __1__state; // 0x38
		::System::Int32 _i_5__4; // 0x3C

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE__HIDETEXTROUTINE_D__42__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE__HIDETEXTROUTINE_D__42_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE__HIDETEXTROUTINE_D__42_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE__HIDETEXTROUTINE_D__42_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE__HIDETEXTROUTINE_D__42_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_TYPEWRITERCORE__HIDETEXTROUTINE_D__42_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
