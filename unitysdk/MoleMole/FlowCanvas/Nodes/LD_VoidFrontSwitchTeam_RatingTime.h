#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Level/RatingType.h"

#define MOLEMOLE_FLOWCANVAS_NODES_LD_VOIDFRONTSWITCHTEAM_RATINGTIME_INVOKE_OFFSET UNITYSDK_OFFSET(0x12A96DB0)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_VOIDFRONTSWITCHTEAM_RATINGTIME__CTOR_OFFSET UNITYSDK_OFFSET(0x12A96E40)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LD_VoidFrontSwitchTeam_RatingTime_TypeDefinitionIndex = 87255;

	class LD_VoidFrontSwitchTeam_RatingTime
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_VOIDFRONTSWITCHTEAM_RATINGTIME__CTOR_OFFSET))(this);
		}

		::System::Int32 Invoke(::MoleMole::Level::RatingType ratingType)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::Level::RatingType))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_VOIDFRONTSWITCHTEAM_RATINGTIME_INVOKE_OFFSET))(this, ratingType);
		}
	};
}
