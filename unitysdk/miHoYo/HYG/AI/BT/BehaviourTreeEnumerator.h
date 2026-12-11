#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define MIHOYO_HYG_AI_BT_BEHAVIOURTREEENUMERATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xA21CDF0)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREEENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xA21CE90)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREEENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xA21CD30)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREEENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xA21CEA0)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREEENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xA21CC80)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREEENUMERATOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA21CF40)
#define MIHOYO_HYG_AI_BT_BEHAVIOURTREEENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA21CDE0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int BehaviourTreeEnumerator_TypeDefinitionIndex = 24233;

	struct alignas(4) BehaviourTreeEnumerator
	{
		::System::Int32 count; // 0x10
		::System::Int32 index; // 0x14

		::System::Void _ctor(::System::Int32 A8641AFB2F850245, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREEENUMERATOR__CTOR_OFFSET))(this, A8641AFB2F850245, A49D34EC4D431153);
		}

		::System::Void _ctor_1(::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREEENUMERATOR__CTOR_1_OFFSET))(this, A8641AFB2F850245);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREEENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREEENUMERATOR_MOVENEXT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREEENUMERATOR_DISPOSE_OFFSET))(this);
		}

		::System::Int32 get_Current()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREEENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BEHAVIOURTREEENUMERATOR_RESET_OFFSET))(this);
		}
	};
}
