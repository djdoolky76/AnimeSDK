#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class LHBJBALOCAD;
namespace Cysharp::Threading::Tasks { template <typename T> class AutoResetUniTaskCompletionSource_1; }

#define FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER___C__DISPLAYCLASS13_0__CTOR_OFFSET UNITYSDK_OFFSET(0x198884A0)
#define FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER___C__DISPLAYCLASS13_0__PULL_B__0_OFFSET UNITYSDK_OFFSET(0x198884B0)
#define FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER___C__DISPLAYCLASS13_0__PULL_B__1_OFFSET UNITYSDK_OFFSET(0x19888510)

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int GroupVariableHelper___c__DisplayClass13_0_TypeDefinitionIndex = 94942;

	class GroupVariableHelper___c__DisplayClass13_0 : public ::System::Object
	{
	public:
		::Cysharp::Threading::Tasks::AutoResetUniTaskCompletionSource_1<::LHBJBALOCAD*>* tcs; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER___C__DISPLAYCLASS13_0__CTOR_OFFSET))(this);
		}

		::System::Void _Pull_b__0(::CAJPOMFEFDH* message)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER___C__DISPLAYCLASS13_0__PULL_B__0_OFFSET))(this, message);
		}

		::System::Void _Pull_b__1(::CAJPOMFEFDH* message)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GROUPVARIABLEHELPER___C__DISPLAYCLASS13_0__PULL_B__1_OFFSET))(this, message);
		}
	};
}
