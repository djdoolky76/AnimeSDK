#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONNode; }
namespace System { class String; }

#define MIHOYO_HYG_GOODSBPINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xA3DF4E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GoodsBpInfo_TypeDefinitionIndex = 24787;

	class GoodsBpInfo : public ::System::Object
	{
	public:
		::System::String* type; // 0x10

		::System::Void _ctor(::MiHoYo::SDK::JSONNode* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GOODSBPINFO__CTOR_OFFSET))(this, B689296A1EA608B3);
		}
	};
}
