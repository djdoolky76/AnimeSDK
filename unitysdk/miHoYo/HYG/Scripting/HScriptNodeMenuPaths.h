#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_SCRIPTING_HSCRIPTNODEMENUPATHS__CTOR_OFFSET UNITYSDK_OFFSET(0x9D70130)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptNodeMenuPaths_TypeDefinitionIndex = 22931;

	class HScriptNodeMenuPaths : public ::System::Object
	{
	public:
		// static const ::System::String* Suffix_Tasks; // 0x0
		// static const ::System::String* Transformation; // 0x0
		// static const ::System::String* Transformation_Tasks; // 0x0
		// static const ::System::String* Move; // 0x0
		// static const ::System::String* Move_Tasks; // 0x0
		// static const ::System::String* KinematicMove; // 0x0
		// static const ::System::String* KinematicMove_Tasks; // 0x0
		// static const ::System::String* Features; // 0x0
		// static const ::System::String* Features_Creatures; // 0x0
		// static const ::System::String* Features_Creatures_Tasks; // 0x0
		// static const ::System::String* Features_DynamicBehaviors; // 0x0
		// static const ::System::String* Features_Trees; // 0x0
		// static const ::System::String* Features_Starsea; // 0x0
		// static const ::System::String* Features_Restart; // 0x0
		// static const ::System::String* Features_Habitat; // 0x0
		// static const ::System::String* Features_Reaction; // 0x0
		// static const ::System::String* Features_Reaction_Tasks; // 0x0
		// static const ::System::String* Features_Reaction_Passerby; // 0x0
		// static const ::System::String* Features_Reaction_Friend; // 0x0
		// static const ::System::String* Features_Reaction_Bestie; // 0x0
		// static const ::System::String* Features_Reaction_SharingPhoto; // 0x0
		// static const ::System::String* Features_Reaction_HandHolding; // 0x0
		// static const ::System::String* Features_Reaction_Train; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTNODEMENUPATHS__CTOR_OFFSET))(this);
		}
	};
}
