#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::EntityInteract
{
	inline static constexpr unsigned int NpcInteractType_TypeDefinitionIndex = 24402;

	enum class NpcInteractType : ::System::Int32
	{
		Invalid = 0,
		OpenLight = 1,
		CloseLight = 2,
		OpenStool = 3,
		CloseStool = 4,
		BarInteract = 5,
		OpenCase = 6,
		MakeCoffee = 7,
		CashRegisterInteract = 8,
		CookingStir = 9,
		UseStool = 10,
		UseBathTub = 11,
		UseWashSink = 12,
		UseInteractWindow = 13,
		EndCookStir = 14,
		EndUseSwing = 15,
		EndUseStool = 16,
		EndUseBathtub = 17,
		OpenTableFan = 18,
		CloseTableFan = 19,
		StartUseSwing = 20,
		FillWaterBathtub = 21,
		DrainWaterBathtub = 22,
		HarvestCook = 23,
		GenericOpenInteraction = 24,
		GenericCloseInteraction = 25,
		GenericOnceInteraction = 26,
	};
}
