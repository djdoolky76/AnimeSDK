#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityCausticsEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_LBFOHCBBFNE_OMHICFHOBDB_OFFSET UNITYSDK_OFFSET(0x1F960B90)
#define POCFHCEDMHE_LBFOHCBBFNE__CTOR_OFFSET UNITYSDK_OFFSET(0x1F960B80)

inline static constexpr unsigned int POCFHCEDMHE_LBFOHCBBFNE_TypeDefinitionIndex = 65480;

class POCFHCEDMHE_LBFOHCBBFNE : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Config::ConfigEntityCausticsEffects*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_LBFOHCBBFNE__CTOR_OFFSET))(this);
	}

	::System::Void OMHICFHOBDB(::MoleMole::Config::ConfigEntityCausticsEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityCausticsEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_LBFOHCBBFNE_OMHICFHOBDB_OFFSET))(this, PBBGFHHBLLA);
	}
};
