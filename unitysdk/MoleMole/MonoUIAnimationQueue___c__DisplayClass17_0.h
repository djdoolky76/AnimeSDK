#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoUIAnimationQueue; }
namespace System { class Action; }

#define MOLEMOLE_MONOUIANIMATIONQUEUE___C__DISPLAYCLASS17_0__CTOR_OFFSET UNITYSDK_OFFSET(0x16E8E720)

namespace MoleMole
{
	inline static constexpr unsigned int MonoUIAnimationQueue___c__DisplayClass17_0_TypeDefinitionIndex = 51365;

	class MonoUIAnimationQueue___c__DisplayClass17_0 : public ::System::Object
	{
	public:
		::MoleMole::MonoUIAnimationQueue* __4__this; // 0x10
		::System::Action* onFinished; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIANIMATIONQUEUE___C__DISPLAYCLASS17_0__CTOR_OFFSET))(this);
		}
	};
}
