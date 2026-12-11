#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class CoffeeRpConfirmInviteReq; }
namespace Proto { class CoffeeRpConfirmInviteRsp; }
namespace Proto { class CoffeeRpDrinkReq; }
namespace Proto { class CoffeeRpDrinkRsp; }
namespace Proto { class CoffeeRpFinishMakeReq; }
namespace Proto { class CoffeeRpFinishMakeRsp; }
namespace Proto { class CoffeeRpOrderReq; }
namespace Proto { class CoffeeRpOrderRsp; }
namespace Proto { class CoffeeRpSetAIGroupReq; }
namespace Proto { class CoffeeRpSetAIGroupRsp; }
namespace Proto { class CoffeeRpSitDownReq; }
namespace Proto { class CoffeeRpSitDownRsp; }
namespace Proto { class CoffeeRpStandUpReq; }
namespace Proto { class CoffeeRpStandUpRsp; }
namespace Proto { class CoffeeRpStartMakeReq; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Network { class NetHandler; }

#define AC05DECC2913E4FA_A4F70BB81FFEFD66_OFFSET UNITYSDK_OFFSET(0xB64EB60)
#define AC05DECC2913E4FA_A997D82314536AC8_OFFSET UNITYSDK_OFFSET(0xB64E4F0)
#define AC05DECC2913E4FA_AAB44FADA21CBA9E_OFFSET UNITYSDK_OFFSET(0xB64E420)
#define AC05DECC2913E4FA_B40942299D5403A6_OFFSET UNITYSDK_OFFSET(0xB64E860)
#define AC05DECC2913E4FA_BA8273DAFD5F2CB3_OFFSET UNITYSDK_OFFSET(0xB64ECE0)
#define AC05DECC2913E4FA_BB5C9D662BE77461_OFFSET UNITYSDK_OFFSET(0xB64E2A0)
#define AC05DECC2913E4FA_E87545CD3437C6A7_OFFSET UNITYSDK_OFFSET(0xB64E9E0)
#define AC05DECC2913E4FA_FC3319635305BACD_OFFSET UNITYSDK_OFFSET(0xB64E670)

inline static constexpr unsigned int AC05DECC2913E4FA_TypeDefinitionIndex = 8321;

class AC05DECC2913E4FA : public ::System::Object
{
public:
	static ::System::Void BB5C9D662BE77461(::miHoYo::HYG::Network::NetHandler* A8BA3DF72DCA74F3, ::Proto::CoffeeRpFinishMakeReq* E81EDDA2E9A67668, ::System::Action_1<::Proto::CoffeeRpFinishMakeRsp*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Network::NetHandler*, ::Proto::CoffeeRpFinishMakeReq*, ::System::Action_1<::Proto::CoffeeRpFinishMakeRsp*>*))((::PBYTE)hIl2Cpp + AC05DECC2913E4FA_BB5C9D662BE77461_OFFSET))(A8BA3DF72DCA74F3, E81EDDA2E9A67668, B3D271288425E9AB);
	}

	static ::System::Void AAB44FADA21CBA9E(::miHoYo::HYG::Network::NetHandler* A8BA3DF72DCA74F3, ::Proto::CoffeeRpDrinkReq* E81EDDA2E9A67668, ::System::Action_1<::Proto::CoffeeRpDrinkRsp*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Network::NetHandler*, ::Proto::CoffeeRpDrinkReq*, ::System::Action_1<::Proto::CoffeeRpDrinkRsp*>*))((::PBYTE)hIl2Cpp + AC05DECC2913E4FA_AAB44FADA21CBA9E_OFFSET))(A8BA3DF72DCA74F3, E81EDDA2E9A67668, B3D271288425E9AB);
	}

	static ::System::Void A997D82314536AC8(::miHoYo::HYG::Network::NetHandler* A8BA3DF72DCA74F3, ::Proto::CoffeeRpStandUpReq* E81EDDA2E9A67668, ::System::Action_1<::Proto::CoffeeRpStandUpRsp*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Network::NetHandler*, ::Proto::CoffeeRpStandUpReq*, ::System::Action_1<::Proto::CoffeeRpStandUpRsp*>*))((::PBYTE)hIl2Cpp + AC05DECC2913E4FA_A997D82314536AC8_OFFSET))(A8BA3DF72DCA74F3, E81EDDA2E9A67668, B3D271288425E9AB);
	}

	static ::System::Void FC3319635305BACD(::miHoYo::HYG::Network::NetHandler* A8BA3DF72DCA74F3, ::Proto::CoffeeRpStartMakeReq* E81EDDA2E9A67668)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Network::NetHandler*, ::Proto::CoffeeRpStartMakeReq*))((::PBYTE)hIl2Cpp + AC05DECC2913E4FA_FC3319635305BACD_OFFSET))(A8BA3DF72DCA74F3, E81EDDA2E9A67668);
	}

	static ::System::Void B40942299D5403A6(::miHoYo::HYG::Network::NetHandler* A8BA3DF72DCA74F3, ::Proto::CoffeeRpSitDownReq* E81EDDA2E9A67668, ::System::Action_1<::Proto::CoffeeRpSitDownRsp*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Network::NetHandler*, ::Proto::CoffeeRpSitDownReq*, ::System::Action_1<::Proto::CoffeeRpSitDownRsp*>*))((::PBYTE)hIl2Cpp + AC05DECC2913E4FA_B40942299D5403A6_OFFSET))(A8BA3DF72DCA74F3, E81EDDA2E9A67668, B3D271288425E9AB);
	}

	static ::System::Void E87545CD3437C6A7(::miHoYo::HYG::Network::NetHandler* A8BA3DF72DCA74F3, ::Proto::CoffeeRpSetAIGroupReq* E81EDDA2E9A67668, ::System::Action_1<::Proto::CoffeeRpSetAIGroupRsp*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Network::NetHandler*, ::Proto::CoffeeRpSetAIGroupReq*, ::System::Action_1<::Proto::CoffeeRpSetAIGroupRsp*>*))((::PBYTE)hIl2Cpp + AC05DECC2913E4FA_E87545CD3437C6A7_OFFSET))(A8BA3DF72DCA74F3, E81EDDA2E9A67668, B3D271288425E9AB);
	}

	static ::System::Void A4F70BB81FFEFD66(::miHoYo::HYG::Network::NetHandler* A8BA3DF72DCA74F3, ::Proto::CoffeeRpConfirmInviteReq* E81EDDA2E9A67668, ::System::Action_1<::Proto::CoffeeRpConfirmInviteRsp*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Network::NetHandler*, ::Proto::CoffeeRpConfirmInviteReq*, ::System::Action_1<::Proto::CoffeeRpConfirmInviteRsp*>*))((::PBYTE)hIl2Cpp + AC05DECC2913E4FA_A4F70BB81FFEFD66_OFFSET))(A8BA3DF72DCA74F3, E81EDDA2E9A67668, B3D271288425E9AB);
	}

	static ::System::Void BA8273DAFD5F2CB3(::miHoYo::HYG::Network::NetHandler* A8BA3DF72DCA74F3, ::Proto::CoffeeRpOrderReq* E81EDDA2E9A67668, ::System::Action_1<::Proto::CoffeeRpOrderRsp*>* BF13A1A710717AD3)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Network::NetHandler*, ::Proto::CoffeeRpOrderReq*, ::System::Action_1<::Proto::CoffeeRpOrderRsp*>*))((::PBYTE)hIl2Cpp + AC05DECC2913E4FA_BA8273DAFD5F2CB3_OFFSET))(A8BA3DF72DCA74F3, E81EDDA2E9A67668, BF13A1A710717AD3);
	}
};
