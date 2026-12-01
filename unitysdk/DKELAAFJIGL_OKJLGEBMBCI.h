#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIWindowController; }
namespace System { template <typename T> class Action_1; }

#define DKELAAFJIGL_OKJLGEBMBCI_AFAPOHKLPFN_OFFSET UNITYSDK_OFFSET(0x1766AA40)
#define DKELAAFJIGL_OKJLGEBMBCI__CTOR_OFFSET UNITYSDK_OFFSET(0x1766AA30)

inline static constexpr unsigned int DKELAAFJIGL_OKJLGEBMBCI_TypeDefinitionIndex = 67298;

class DKELAAFJIGL_OKJLGEBMBCI : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::UIWindowController*>* JJMFEMADOOL; // 0x10
	::MoleMole::UIControllerContextBase* JFOCNGJBBPF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_OKJLGEBMBCI__CTOR_OFFSET))(this);
	}

	::System::Void AFAPOHKLPFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_OKJLGEBMBCI_AFAPOHKLPFN_OFFSET))(this);
	}
};
