#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Cysharp::Threading::Tasks { class AutoResetUniTaskCompletionSource; }

#define FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER___C__DISPLAYCLASS16_1__CTOR_OFFSET UNITYSDK_OFFSET(0x19888570)

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int GroupVariableHelper___c__DisplayClass16_1_TypeDefinitionIndex = 94932;

	template <typename T>
	class GroupVariableHelper___c__DisplayClass16_1 : public ::System::Object
	{
	public:
		::Cysharp::Threading::Tasks::AutoResetUniTaskCompletionSource* tcs; // 0x10
		::System::Object* CS___8__locals1; // 0x18
		::System::Int32 count; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER___C__DISPLAYCLASS16_1__CTOR_OFFSET))(this);
		}
	};
}
