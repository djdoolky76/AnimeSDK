#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityColorAdjustments; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_IGJCIAMJINE_BAIAMDMACGO_OFFSET UNITYSDK_OFFSET(0x1CF69BE0)
#define POCFHCEDMHE_IGJCIAMJINE__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF51CA0)

inline static constexpr unsigned int POCFHCEDMHE_IGJCIAMJINE_TypeDefinitionIndex = 65469;

class POCFHCEDMHE_IGJCIAMJINE : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Config::ConfigEntityColorAdjustments*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_IGJCIAMJINE__CTOR_OFFSET))(this);
	}

	::System::Void BAIAMDMACGO(::MoleMole::Config::ConfigEntityColorAdjustments* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityColorAdjustments*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_IGJCIAMJINE_BAIAMDMACGO_OFFSET))(this, PBBGFHHBLLA);
	}
};
