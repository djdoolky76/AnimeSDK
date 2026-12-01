#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityAvatarColorCorrections; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_DMLBJDIMHNI_FBLAHFECONH_OFFSET UNITYSDK_OFFSET(0x1D0DF780)
#define POCFHCEDMHE_DMLBJDIMHNI__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0DF770)

inline static constexpr unsigned int POCFHCEDMHE_DMLBJDIMHNI_TypeDefinitionIndex = 65444;

class POCFHCEDMHE_DMLBJDIMHNI : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Config::ConfigEntityAvatarColorCorrections*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_DMLBJDIMHNI__CTOR_OFFSET))(this);
	}

	::System::Void FBLAHFECONH(::MoleMole::Config::ConfigEntityAvatarColorCorrections* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityAvatarColorCorrections*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_DMLBJDIMHNI_FBLAHFECONH_OFFSET))(this, PBBGFHHBLLA);
	}
};
