#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int CIPPFGMBEMP_TypeDefinitionIndex = 56623;

enum class CIPPFGMBEMP : ::System::Int32
{
	OnMpReviveCancel = 2,
	OnMpCancelReviveOthers = 6,
	OnEnterMPDying = 0,
	OnMpReviveStart = 1,
	OnMpStartReviveOthers = 5,
	OnMPReviveSuccess = 3,
	OnItemRevive = 4,
};
