#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int UEvent_TypeDefinitionIndex = 35880;

	enum class UEvent : ::System::UInt32
	{
		None = 0,
		Common_DialogNext = 2842623538,
		Common_DialogSkip = 2943186964,
		Furniture_PickUp = 2409054392,
		Furniture_PutDownFail = 1474156631,
		Furniture_PutDownSucceed = 3052077609,
		Furniture_Rotate = 3279846241,
		Furniture_Move = 2963530811,
		Furniture_SmokeDel = 3959302854,
		Furniture_SmokeCreate = 4183634855,
		Furniture_MultiSmokeDel = 565489401,
		Furniture_MultiiSmokeCreate = 4143688299,
		Furniture_MoveFailed = 3247553568,
		Furniture_Selected = 2270637711,
		ToolBar_Popup = 2096420433,
		ToolBar_Collapse = 3896686064,
		Task_ItemReceived = 1622764037,
		Task_Completed = 2800697756,
		Task_Star_SubTask_Update = 3930911715,
		Fishing_Bite = 487132930,
		TakeOutEqu_20006 = 219557106,
		TakeOutEqu_20001 = 219557109,
		TakeOutEqu_20003 = 219557111,
		TakeOutEqu_20004 = 219557104,
		TakeOutEqu_20005 = 219557105,
		TakeOutEqu_20014 = 236334691,
		TakeOutEqu_20015 = 236334690,
		TakeBackEqu_0 = 2334914205,
		CoinAddStart_200002 = 2429215624,
		CoinAddEnd_200002 = 2585143633,
		CoinSubtractStart_200002 = 4254771913,
		CoinSubtractEnd_200002 = 1994270496,
		DIYHandbookGroup_CardSlide = 3327149674,
		Outfits_Cloth = 2858779262,
		Outfits_Shoe = 3801129119,
		Outfits_NoShoeAndSocks = 2266533196,
		Outfits_Socks = 2396795385,
		GalleryHandBookPage_ButterflyAppear = 949015163,
		GalleryHandBookPage_Pageturn = 1195067995,
	};
}
