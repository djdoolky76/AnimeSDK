#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class PlayerBirthdayPhotoRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class BirthdayModule; }

#define MIHOYO_HYG_BIRTHDAYMODULE_A6A8DB069CF66053_E838BEAF99C7C82A_OFFSET UNITYSDK_OFFSET(0xB322F60)
#define MIHOYO_HYG_BIRTHDAYMODULE_A6A8DB069CF66053__CTOR_OFFSET UNITYSDK_OFFSET(0xB3221E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BirthdayModule_A6A8DB069CF66053_TypeDefinitionIndex = 7152;

	class BirthdayModule_A6A8DB069CF66053 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::BirthdayModule* BC616BB28EA26010; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BIRTHDAYMODULE_A6A8DB069CF66053__CTOR_OFFSET))(this);
		}

		::System::Void E838BEAF99C7C82A(::Proto::PlayerBirthdayPhotoRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBirthdayPhotoRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BIRTHDAYMODULE_A6A8DB069CF66053_E838BEAF99C7C82A_OFFSET))(this, B211F7802949BF11);
		}
	};
}
