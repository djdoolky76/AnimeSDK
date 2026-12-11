#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_UI_CSUIUTIL_A676A28128E38C23_FC193D61199AFB64_OFFSET UNITYSDK_OFFSET(0xC313850)
#define MIHOYO_HYG_UI_CSUIUTIL_A676A28128E38C23__CTOR_OFFSET UNITYSDK_OFFSET(0xC2FCD20)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CsUIUtil_A676A28128E38C23_TypeDefinitionIndex = 12252;

	class CsUIUtil_A676A28128E38C23 : public ::System::Object
	{
	public:
		::System::Action_1<::UnityEngine::GameObject*>* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::Entities::Entity FD601714D2F6AAF7; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL_A676A28128E38C23__CTOR_OFFSET))(this);
		}

		::System::Void FC193D61199AFB64()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL_A676A28128E38C23_FC193D61199AFB64_OFFSET))(this);
		}
	};
}
