#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::ZNet
{
	inline static constexpr unsigned int ZNetSceneRootCom_LGEAPKCDMCM_TypeDefinitionIndex = 57546;

	enum class ZNetSceneRootCom_LGEAPKCDMCM : ::System::Int32
	{
		FxRecover = 3,
		Character = 1,
		Camera = 6,
		ExQTELight = 7,
		Ghost = 11,
		DynamicAttachment = 10,
		AllRoot = 0,
		TempTarget = 5,
		RefreshScene = 4,
		Volume = 2,
		ImpactFrames = 9,
		SecondChar = 8,
	};
}
