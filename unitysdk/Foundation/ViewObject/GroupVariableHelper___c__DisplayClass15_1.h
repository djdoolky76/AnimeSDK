#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JBDPPEEJHEJ;
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER___C__DISPLAYCLASS15_1__CTOR_OFFSET UNITYSDK_OFFSET(0x17DEFFB0)
#define FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER___C__DISPLAYCLASS15_1__PUSHSINGLE_B__0_OFFSET UNITYSDK_OFFSET(0x17DEFFC0)

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int GroupVariableHelper___c__DisplayClass15_1_TypeDefinitionIndex = 94939;

	template <typename T>
	class GroupVariableHelper___c__DisplayClass15_1 : public ::System::Object
	{
	public:
		::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Collections::Generic::Dictionary_2<::System::UInt32, ::JBDPPEEJHEJ*>*>* tcs; // 0x10
		::System::Object* CS___8__locals1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER___C__DISPLAYCLASS15_1__CTOR_OFFSET))(this);
		}

		::System::Void _PushSingle_b__0(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::JBDPPEEJHEJ*>* _)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::JBDPPEEJHEJ*>*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER___C__DISPLAYCLASS15_1__PUSHSINGLE_B__0_OFFSET))(this, _);
		}
	};
}
