#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIArcadePageController; }
namespace MoleMole { class UIWindowController; }
namespace System { template <typename T> class Action_1; }

#define DKELAAFJIGL_HLHPKCCPBBM_OGAHPAGGBBB_OFFSET UNITYSDK_OFFSET(0x1766A9D0)
#define DKELAAFJIGL_HLHPKCCPBBM__CTOR_OFFSET UNITYSDK_OFFSET(0x1766A9C0)

inline static constexpr unsigned int DKELAAFJIGL_HLHPKCCPBBM_TypeDefinitionIndex = 67316;

class DKELAAFJIGL_HLHPKCCPBBM : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::UIWindowController*>* JJMFEMADOOL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_HLHPKCCPBBM__CTOR_OFFSET))(this);
	}

	::System::Void OGAHPAGGBBB(::MoleMole::UIArcadePageController* IIKPPFAIHLE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIArcadePageController*))((::PBYTE)hIl2Cpp + DKELAAFJIGL_HLHPKCCPBBM_OGAHPAGGBBB_OFFSET))(this, IIKPPFAIHLE);
	}
};
