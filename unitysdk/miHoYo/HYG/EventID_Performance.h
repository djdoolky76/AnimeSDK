#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_EVENTID_PERFORMANCE__CTOR_OFFSET UNITYSDK_OFFSET(0xC41CC70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EventID_Performance_TypeDefinitionIndex = 12852;

	class EventID_Performance : public ::System::Object
	{
	public:
		// static const ::System::Int32 OnGiveGiftEnd = 0x1388; // 0x0
		// static const ::System::Int32 OnDonateEnd = 0x1389; // 0x0
		// static const ::System::Int32 LuaDialogPause = 0x138A; // 0x0
		// static const ::System::Int32 LuaDialogTimeScale = 0x138B; // 0x0
		// static const ::System::Int32 OnPerformFinish = 0x138C; // 0x0
		// static const ::System::Int32 OnPassPortPageEnd = 0x138D; // 0x0
		// static const ::System::Int32 OnSubmitItemEnd = 0x138E; // 0x0
		// static const ::System::Int32 LuaDialogChunking = 0x138F; // 0x0
		// static const ::System::Int32 LuaDialogAmazing = 0x1390; // 0x0
		// static const ::System::Int32 LuaDialogNormal = 0x1391; // 0x0
		// static const ::System::Int32 OnMainStarNameEnd = 0x1392; // 0x0
		// static const ::System::Int32 OnCreatePlayerEnd = 0x1393; // 0x0
		// static const ::System::Int32 OnBuyEnd = 0x1394; // 0x0
		// static const ::System::Int32 OnSellEnd = 0x1395; // 0x0
		// static const ::System::Int32 OnTravelPageEnd = 0x1396; // 0x0
		// static const ::System::Int32 OnHouseUpgradeEnd = 0x1397; // 0x0
		// static const ::System::Int32 LuaShowVideo = 0x1398; // 0x0
		// static const ::System::Int32 OnNpcPacketEnd = 0x1399; // 0x0
		// static const ::System::Int32 OnReplaceBagEnd = 0x139A; // 0x0
		// static const ::System::Int32 DestroyTemporaryItemsRsp = 0x139B; // 0x0
		// static const ::System::Int32 OnTaskDeliveryEnd = 0x139C; // 0x0
		// static const ::System::Int32 OnMapClose = 0x139D; // 0x0
		// static const ::System::Int32 OnLuoMiClose = 0x139E; // 0x0
		// static const ::System::Int32 OnDIYHandBookClose = 0x139F; // 0x0
		// static const ::System::Int32 OnRegisterPageEnd = 0x13A0; // 0x0
		// static const ::System::Int32 OnLucaComposeEnd = 0x13A1; // 0x0
		// static const ::System::Int32 OnLucaProjectEnd = 0x13A2; // 0x0
		// static const ::System::Int32 OnDonatePendingListEnd = 0x13A3; // 0x0
		// static const ::System::Int32 OnNpcInviteEnd = 0x13A4; // 0x0
		// static const ::System::Int32 OnNpcSettleSelectEnd = 0x13A5; // 0x0
		// static const ::System::Int32 OnBlankPageEnable = 0x13A6; // 0x0
		// static const ::System::Int32 OnGuideBoardEnd = 0x13A7; // 0x0
		// static const ::System::Int32 OnLoanSignPageEnd = 0x13A8; // 0x0
		// static const ::System::Int32 OnNpcTopicDialogEnd = 0x13A9; // 0x0
		// static const ::System::Int32 OnNpcMoveHouseListPageEnd = 0x13AA; // 0x0
		// static const ::System::Int32 OnMiTaiOrderPageEnd = 0x13AB; // 0x0
		// static const ::System::Int32 OnMiTaiContributionBoxPageEnd = 0x13AC; // 0x0
		// static const ::System::Int32 OnNpcHouseOrderPageEnd = 0x13AD; // 0x0
		// static const ::System::Int32 OnNpcHouseOrderFinishPageEnd = 0x13AE; // 0x0
		// static const ::System::Int32 OnCollectionSubmitPageEnd = 0x13AF; // 0x0
		// static const ::System::Int32 OnStarMapDetailEnd = 0x13B0; // 0x0
		// static const ::System::Int32 OnLuoMiPageOpen = 0x13B1; // 0x0
		// static const ::System::Int32 OnMiTaiEvaluateResultPageEnd = 0x13B2; // 0x0
		// static const ::System::Int32 LuaDialogShowPhone = 0x13B3; // 0x0
		// static const ::System::Int32 LuaDialogHidePhone = 0x13B4; // 0x0
		// static const ::System::Int32 LuaSetGuardPeriod = 0x13B5; // 0x0
		// static const ::System::Int32 OnCommonSubmitEnd = 0x13B6; // 0x0
		// static const ::System::Int32 LuaShowDialogBg = 0x13B7; // 0x0
		// static const ::System::Int32 LuaHideDialogBg = 0x13B8; // 0x0
		// static const ::System::Int32 IntoWildSucceed = 0x13B9; // 0x0
		// static const ::System::Int32 OnMiYouZhuSettlementEnd = 0x13BA; // 0x0
		// static const ::System::Int32 OnGlennShopEnd = 0x13BB; // 0x0
		// static const ::System::Int32 LuaDialogShowCallVideo = 0x13BC; // 0x0
		// static const ::System::Int32 LuaDialogHideCallVideo = 0x13BD; // 0x0
		// static const ::System::Int32 LuaDialogShowAqi = 0x13BE; // 0x0
		// static const ::System::Int32 LuaCameraClose = 0x13BF; // 0x0
		// static const ::System::Int32 OnNpcHouseOrderAddTypeScoreTipEnd = 0x13C0; // 0x0
		// static const ::System::Int32 OnPlayerVisitPageEnd = 0x13C1; // 0x0
		// static const ::System::Int32 OnStarFriendPageEnd = 0x13C2; // 0x0
		// static const ::System::Int32 OnTalkingBoardPageEnd = 0x13C3; // 0x0
		// static const ::System::Int32 LuaTalkingBoardPageOpen = 0x13C4; // 0x0
		// static const ::System::Int32 LuaOpenPlayerSocialPageEnd = 0x13C6; // 0x0
		// static const ::System::Int32 OnPlanetChoosePageEnd = 0x13C7; // 0x0
		// static const ::System::Int32 OnNpcHouseOrderTipClosed = 0x13C8; // 0x0
		// static const ::System::Int32 LuaOpenGeLianFoodMarketSimplePanel = 0x13C9; // 0x0
		// static const ::System::Int32 LuaCloseNpcClothPacketPage = 0x13CA; // 0x0
		// static const ::System::Int32 LuaCloseGeLianFoodMarketSimplePanel = 0x13CB; // 0x0
		// static const ::System::Int32 OnRollerBrushEnterTPS = 0x13CC; // 0x0
		// static const ::System::Int32 OnRollerBrushExitTPS = 0x13CD; // 0x0
		// static const ::System::Int32 OnPTPerformStart = 0x13CE; // 0x0
		// static const ::System::Int32 OnCarModifyPageEnd = 0x13CF; // 0x0
		// static const ::System::Int32 OnTVShoppingNewPageEnd = 0x13D0; // 0x0
		// static const ::System::Int32 OnSaleBoxSellerPageEnd = 0x13D1; // 0x0
		// static const ::System::Int32 OnNpcDispatchPacketPageEnd = 0x13D2; // 0x0
		// static const ::System::Int32 LuaCloseAppraisalPacketPage = 0x13D3; // 0x0
		// static const ::System::Int32 OnStallExchangePageEnd = 0x13D4; // 0x0
		// static const ::System::Int32 OnNpcHouseOrderShowPageEnd = 0x13D5; // 0x0
		// static const ::System::Int32 LuaDialogShowStrength = 0x13D6; // 0x0
		// static const ::System::Int32 LuaCookCheckoutDialogEnd = 0x13D7; // 0x0
		// static const ::System::Int32 OnTrafficQuizAnswered = 0x13D8; // 0x0
		// static const ::System::Int32 OnTrafficQuizExited = 0x13D9; // 0x0
		// static const ::System::Int32 OnGemstonePacketPageEnd = 0x13DA; // 0x0
		// static const ::System::Int32 OnGemstoneResultShowInfoEnd = 0x13DB; // 0x0
		// static const ::System::Int32 LuaDialogFrameStyle = 0x13DC; // 0x0
		// static const ::System::Int32 OnPickTemporaryItemRsp = 0x13DD; // 0x0
		// static const ::System::Int32 OnQteGameMainPageEnd = 0x13DE; // 0x0
		// static const ::System::Int32 OnQteGameWinTipEnd = 0x13DF; // 0x0
		// static const ::System::Int32 OnNpcClothGelianShopPageEnd = 0x13E0; // 0x0
		// static const ::System::Int32 OnNpcClothMachineShopPageEnd = 0x13E1; // 0x0
		// static const ::System::Int32 OnRiddleAnswerSubmitted = 0x13E2; // 0x0
		// static const ::System::Int32 OnRiddleAnswerExited = 0x13E3; // 0x0
		// static const ::System::Int32 OnBirthdayDecorSubmitEnd = 0x13E4; // 0x0
		// static const ::System::Int32 OnBirthdayGiftSubmitEnd = 0x13E5; // 0x0
		// static const ::System::Int32 OnNpcDiyCardExchangePageEnd = 0x13E6; // 0x0
		// static const ::System::Int32 OnShowChanged = 0x13E7; // 0x0
		// static const ::System::Int32 OnMuseumAnswerSubmitted = 0x13E8; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTID_PERFORMANCE__CTOR_OFFSET))(this);
		}
	};
}
