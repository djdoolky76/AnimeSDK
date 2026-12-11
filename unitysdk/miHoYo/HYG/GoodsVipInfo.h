#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONNode; }

#define MIHOYO_HYG_GOODSVIPINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xAD89880)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GoodsVipInfo_TypeDefinitionIndex = 5114;

	class GoodsVipInfo : public ::System::Object
	{
	public:
		::System::Int32 validUntil; // 0x10

		::System::Void _ctor(::MiHoYo::SDK::JSONNode* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GOODSVIPINFO__CTOR_OFFSET))(this, B689296A1EA608B3);
		}
	};
}
