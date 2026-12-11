#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class UpdateBehaviourArgsRsp; }
namespace System { class String; }
namespace miHoYo::HYG::Entities { class LCAvatarBehaviour; }

#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___C__DISPLAYCLASS30_0__CTOR_OFFSET UNITYSDK_OFFSET(0xBD62AC0)
#define MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___C__DISPLAYCLASS30_0__UPDATEARGSBYKEY_B__0_OFFSET UNITYSDK_OFFSET(0xBD65310)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCAvatarBehaviour___c__DisplayClass30_0_TypeDefinitionIndex = 10640;

	class LCAvatarBehaviour___c__DisplayClass30_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::LCAvatarBehaviour* __4__this; // 0x10
		::System::String* desc; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___C__DISPLAYCLASS30_0__CTOR_OFFSET))(this);
		}

		::System::Void _UpdateArgsByKey_b__0(::Proto::UpdateBehaviourArgsRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateBehaviourArgsRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCAVATARBEHAVIOUR___C__DISPLAYCLASS30_0__UPDATEARGSBYKEY_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
