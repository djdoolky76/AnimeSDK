#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIWindowController; }
namespace System { template <typename T> class Action_1; }

#define DKELAAFJIGL_GMOKDEFOIIH_GIFPDPGFAEJ_OFFSET UNITYSDK_OFFSET(0x1964D1D0)
#define DKELAAFJIGL_GMOKDEFOIIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1964D1C0)

inline static constexpr unsigned int DKELAAFJIGL_GMOKDEFOIIH_TypeDefinitionIndex = 67293;

class DKELAAFJIGL_GMOKDEFOIIH : public ::System::Object
{
public:
	::MoleMole::UIControllerContextBase* JFOCNGJBBPF; // 0x10
	::System::Action_1<::MoleMole::UIWindowController*>* JJMFEMADOOL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_GMOKDEFOIIH__CTOR_OFFSET))(this);
	}

	::System::Void GIFPDPGFAEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_GMOKDEFOIIH_GIFPDPGFAEJ_OFFSET))(this);
	}
};
