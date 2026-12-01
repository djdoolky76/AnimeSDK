#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityFilmGrains; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_OHBFKGJIIAF_FFCNBOLPKGC_OFFSET UNITYSDK_OFFSET(0x1F960E00)
#define POCFHCEDMHE_OHBFKGJIIAF__CTOR_OFFSET UNITYSDK_OFFSET(0x1F960DF0)

inline static constexpr unsigned int POCFHCEDMHE_OHBFKGJIIAF_TypeDefinitionIndex = 65466;

class POCFHCEDMHE_OHBFKGJIIAF : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Config::ConfigEntityFilmGrains*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_OHBFKGJIIAF__CTOR_OFFSET))(this);
	}

	::System::Void FFCNBOLPKGC(::MoleMole::Config::ConfigEntityFilmGrains* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityFilmGrains*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_OHBFKGJIIAF_FFCNBOLPKGC_OFFSET))(this, PBBGFHHBLLA);
	}
};
