#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class DestroyItemRsp; }
namespace Proto { class Item; }

#define MIHOYO_HYG_PACKETMODULE___C__DISPLAYCLASS116_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8777CF0)
#define MIHOYO_HYG_PACKETMODULE___C__DISPLAYCLASS116_0__REALEATFOOD_B__0_OFFSET UNITYSDK_OFFSET(0x878A230)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PacketModule___c__DisplayClass116_0_TypeDefinitionIndex = 19216;

	class PacketModule___c__DisplayClass116_0 : public ::System::Object
	{
	public:
		::Proto::Item* item; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETMODULE___C__DISPLAYCLASS116_0__CTOR_OFFSET))(this);
		}

		::System::Void _RealEatFood_b__0(::Proto::DestroyItemRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestroyItemRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETMODULE___C__DISPLAYCLASS116_0__REALEATFOOD_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
