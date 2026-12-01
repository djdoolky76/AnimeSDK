#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIWindowController; }
namespace System { template <typename T> class Action_1; }

#define DKELAAFJIGL_AGMGOHNAAJI_CGBEGAGDEKE_OFFSET UNITYSDK_OFFSET(0x193148B0)
#define DKELAAFJIGL_AGMGOHNAAJI__CTOR_OFFSET UNITYSDK_OFFSET(0x193148A0)

inline static constexpr unsigned int DKELAAFJIGL_AGMGOHNAAJI_TypeDefinitionIndex = 67311;

class DKELAAFJIGL_AGMGOHNAAJI : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::UIWindowController*>* JJMFEMADOOL; // 0x10
	::MoleMole::UIControllerContextBase* JFOCNGJBBPF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_AGMGOHNAAJI__CTOR_OFFSET))(this);
	}

	::System::Void CGBEGAGDEKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_AGMGOHNAAJI_CGBEGAGDEKE_OFFSET))(this);
	}
};
