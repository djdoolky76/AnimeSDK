#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole { class ChessEntity; }
namespace MoleMole { class ChessEntityCollection; }
namespace System { class String; }

#define MOLEMOLE_FLOWCANVAS_HACKERGAMENPCSWITCHAPPEARANCE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1D525BD0)
#define MOLEMOLE_FLOWCANVAS_HACKERGAMENPCSWITCHAPPEARANCE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D5260A0)

namespace MoleMole::FlowCanvas
{
	inline static constexpr unsigned int HackerGameNpcSwitchAppearance_TypeDefinitionIndex = 85417;

	class HackerGameNpcSwitchAppearance
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_HACKERGAMENPCSWITCHAPPEARANCE__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::MoleMole::ChessEntity* entity, ::MoleMole::ChessEntityCollection* playerEntityCollection, ::System::Int32 areaRange, ::System::String* inAreaKey, ::System::String* outAreaKey)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ChessEntity*, ::MoleMole::ChessEntityCollection*, ::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_HACKERGAMENPCSWITCHAPPEARANCE_INVOKE_OFFSET))(this, entity, playerEntityCollection, areaRange, inAreaKey, outAreaKey);
		}
	};
}
