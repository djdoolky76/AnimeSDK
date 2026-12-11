#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class LittlePlanetDiyReviewSubmitRsp; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_MINIPLANETDIYEDITHANDLER_BF59F82BCFFF04D6_EFB68C64523AF88A_OFFSET UNITYSDK_OFFSET(0xA261630)
#define MIHOYO_HYG_MINIPLANETDIYEDITHANDLER_BF59F82BCFFF04D6__CTOR_OFFSET UNITYSDK_OFFSET(0xA25EDB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiniPlanetDIYEditHandler_BF59F82BCFFF04D6_TypeDefinitionIndex = 24305;

	class MiniPlanetDIYEditHandler_BF59F82BCFFF04D6 : public ::System::Object
	{
	public:
		::System::Action_1<::Proto::LittlePlanetDiyReviewSubmitRsp*>* FAFC3BDBE8F7FC79; // 0x10
		::System::Action* EF174816267C8F35; // 0x18
		::Il2CppArray<::System::String*>* A0D976B3E48B0151; // 0x20
		::System::Int32 E4858B548522F42B; // 0x28
		::System::Boolean F07FCC38A54D3D9A; // 0x2C
		::System::Byte _padding0[0x3];
		::System::UInt32 A2763A3329B477E6; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYEDITHANDLER_BF59F82BCFFF04D6__CTOR_OFFSET))(this);
		}

		::System::Void EFB68C64523AF88A(::Proto::LittlePlanetDiyReviewSubmitRsp* E79EB9A3D5D7C0C1)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiyReviewSubmitRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYEDITHANDLER_BF59F82BCFFF04D6_EFB68C64523AF88A_OFFSET))(this, E79EB9A3D5D7C0C1);
		}
	};
}
