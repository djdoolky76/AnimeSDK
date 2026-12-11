#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ReportRsp; }
namespace System { class Action; }

#define MIHOYO_HYG_SOCIALMODULE_E9AE7940B6D9BFF2_EBC69EF26A940D8E_OFFSET UNITYSDK_OFFSET(0xAE9A3C0)
#define MIHOYO_HYG_SOCIALMODULE_E9AE7940B6D9BFF2__CTOR_OFFSET UNITYSDK_OFFSET(0xAE96ED0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SocialModule_E9AE7940B6D9BFF2_TypeDefinitionIndex = 5530;

	class SocialModule_E9AE7940B6D9BFF2 : public ::System::Object
	{
	public:
		::System::Action* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_E9AE7940B6D9BFF2__CTOR_OFFSET))(this);
		}

		::System::Void EBC69EF26A940D8E(::Proto::ReportRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_E9AE7940B6D9BFF2_EBC69EF26A940D8E_OFFSET))(this, B211F7802949BF11);
		}
	};
}
