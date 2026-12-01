#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::GalGame { class GalBubbleStoryNode; }

#define HLCCKDONKLK_DFPIDEAGGBB_LJIECAGLCCA_OFFSET UNITYSDK_OFFSET(0x178D2360)
#define HLCCKDONKLK_DFPIDEAGGBB__CTOR_OFFSET UNITYSDK_OFFSET(0x178D2350)

inline static constexpr unsigned int HLCCKDONKLK_DFPIDEAGGBB_TypeDefinitionIndex = 70344;

class HLCCKDONKLK_DFPIDEAGGBB : public ::System::Object
{
public:
	::MoleMole::GalGame::GalBubbleStoryNode* DLKAOGKGIGH; // 0x10
	::System::Int32 IKMKIFGMEAL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_DFPIDEAGGBB__CTOR_OFFSET))(this);
	}

	::System::Void LJIECAGLCCA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_DFPIDEAGGBB_LJIECAGLCCA_OFFSET))(this);
	}
};
