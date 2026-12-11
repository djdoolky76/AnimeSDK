#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ScenePointTransportRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS241_0__CTOR_OFFSET UNITYSDK_OFFSET(0x99244A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS241_0__DOSENDTRANSPORTREQ_B__0_OFFSET UNITYSDK_OFFSET(0x992E9B0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Interaction___c__DisplayClass241_0_TypeDefinitionIndex = 22080;

	class GameplayUtilities_Interaction___c__DisplayClass241_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* onComplete; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS241_0__CTOR_OFFSET))(this);
		}

		::System::Void _DoSendTransportReq_b__0(::Proto::ScenePointTransportRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScenePointTransportRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS241_0__DOSENDTRANSPORTREQ_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
