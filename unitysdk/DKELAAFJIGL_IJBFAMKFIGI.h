#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIHardCoreBossBattletPrepPageController_Context; }
namespace MoleMole { class UIWindowController; }
namespace System { template <typename T> class Action_1; }

#define DKELAAFJIGL_IJBFAMKFIGI_DIDAKPNGAOE_OFFSET UNITYSDK_OFFSET(0x17C14F90)
#define DKELAAFJIGL_IJBFAMKFIGI__CTOR_OFFSET UNITYSDK_OFFSET(0x17C14F80)

inline static constexpr unsigned int DKELAAFJIGL_IJBFAMKFIGI_TypeDefinitionIndex = 67314;

class DKELAAFJIGL_IJBFAMKFIGI : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::UIWindowController*>* JJMFEMADOOL; // 0x10
	::MoleMole::UIHardCoreBossBattletPrepPageController_Context* AFKPCMJNCFN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_IJBFAMKFIGI__CTOR_OFFSET))(this);
	}

	::System::Void DIDAKPNGAOE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_IJBFAMKFIGI_DIDAKPNGAOE_OFFSET))(this);
	}
};
