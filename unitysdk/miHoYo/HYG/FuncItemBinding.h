#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/OpenStateType.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_FUNCITEMBINDING__CTOR_OFFSET UNITYSDK_OFFSET(0x9871900)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FuncItemBinding_TypeDefinitionIndex = 21895;

	class FuncItemBinding : public ::System::Object
	{
	public:
		::Proto::OpenStateType openStateType; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::Transform* selfTrans; // 0x18
		::UnityEngine::Transform* parentTrans; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FUNCITEMBINDING__CTOR_OFFSET))(this);
		}
	};
}
