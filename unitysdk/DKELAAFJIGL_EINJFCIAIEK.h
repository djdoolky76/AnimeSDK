#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIWindowController; }
namespace System { template <typename T> class Action_1; }

#define DKELAAFJIGL_EINJFCIAIEK_PDGFAGDHDND_OFFSET UNITYSDK_OFFSET(0x19314AB0)
#define DKELAAFJIGL_EINJFCIAIEK__CTOR_OFFSET UNITYSDK_OFFSET(0x19314AA0)

inline static constexpr unsigned int DKELAAFJIGL_EINJFCIAIEK_TypeDefinitionIndex = 67302;

class DKELAAFJIGL_EINJFCIAIEK : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::UIWindowController*>* JJMFEMADOOL; // 0x10
	::MoleMole::UIControllerContextBase* JFOCNGJBBPF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_EINJFCIAIEK__CTOR_OFFSET))(this);
	}

	::System::Void PDGFAGDHDND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_EINJFCIAIEK_PDGFAGDHDND_OFFSET))(this);
	}
};
