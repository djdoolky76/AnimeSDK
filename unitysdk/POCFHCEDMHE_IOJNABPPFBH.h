#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityFXColorCorrections; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_IOJNABPPFBH_NIJLDFMNDCE_OFFSET UNITYSDK_OFFSET(0x18E84940)
#define POCFHCEDMHE_IOJNABPPFBH__CTOR_OFFSET UNITYSDK_OFFSET(0x18E84930)

inline static constexpr unsigned int POCFHCEDMHE_IOJNABPPFBH_TypeDefinitionIndex = 65463;

class POCFHCEDMHE_IOJNABPPFBH : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Config::ConfigEntityFXColorCorrections*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_IOJNABPPFBH__CTOR_OFFSET))(this);
	}

	::System::Void NIJLDFMNDCE(::MoleMole::Config::ConfigEntityFXColorCorrections* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityFXColorCorrections*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_IOJNABPPFBH_NIJLDFMNDCE_OFFSET))(this, PBBGFHHBLLA);
	}
};
