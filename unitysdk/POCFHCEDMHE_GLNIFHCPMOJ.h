#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityFXComicDotEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_GLNIFHCPMOJ_NCCBPCPHPGP_OFFSET UNITYSDK_OFFSET(0x1DEEB750)
#define POCFHCEDMHE_GLNIFHCPMOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1DEEB740)

inline static constexpr unsigned int POCFHCEDMHE_GLNIFHCPMOJ_TypeDefinitionIndex = 65460;

class POCFHCEDMHE_GLNIFHCPMOJ : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Config::ConfigEntityFXComicDotEffects*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_GLNIFHCPMOJ__CTOR_OFFSET))(this);
	}

	::System::Void NCCBPCPHPGP(::MoleMole::Config::ConfigEntityFXComicDotEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityFXComicDotEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_GLNIFHCPMOJ_NCCBPCPHPGP_OFFSET))(this, PBBGFHHBLLA);
	}
};
