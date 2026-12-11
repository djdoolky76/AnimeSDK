#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class PlayerBirthdayNpcGiftRsp; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace miHoYo::HYG { class BirthdayModule; }

#define MIHOYO_HYG_BIRTHDAYMODULE_A28F909BD40F590C_E7F170909A23A167_OFFSET UNITYSDK_OFFSET(0xB322EB0)
#define MIHOYO_HYG_BIRTHDAYMODULE_A28F909BD40F590C__CTOR_OFFSET UNITYSDK_OFFSET(0xB322D30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BirthdayModule_A28F909BD40F590C_TypeDefinitionIndex = 7151;

	class BirthdayModule_A28F909BD40F590C : public ::System::Object
	{
	public:
		::System::Action_3<::System::Int32, ::System::UInt32, ::System::UInt32>* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::BirthdayModule* BC616BB28EA26010; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BIRTHDAYMODULE_A28F909BD40F590C__CTOR_OFFSET))(this);
		}

		::System::Void E7F170909A23A167(::Proto::PlayerBirthdayNpcGiftRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBirthdayNpcGiftRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BIRTHDAYMODULE_A28F909BD40F590C_E7F170909A23A167_OFFSET))(this, B211F7802949BF11);
		}
	};
}
