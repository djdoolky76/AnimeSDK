#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityCullingEffects; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define POCFHCEDMHE_AEJCJHEJOMI_CAOLLGCMIPB_OFFSET UNITYSDK_OFFSET(0x13139B90)
#define POCFHCEDMHE_AEJCJHEJOMI__CTOR_OFFSET UNITYSDK_OFFSET(0x13139B80)

inline static constexpr unsigned int POCFHCEDMHE_AEJCJHEJOMI_TypeDefinitionIndex = 65474;

class POCFHCEDMHE_AEJCJHEJOMI : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Config::ConfigEntityCullingEffects*>* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCFHCEDMHE_AEJCJHEJOMI__CTOR_OFFSET))(this);
	}

	::System::Void CAOLLGCMIPB(::MoleMole::Config::ConfigEntityCullingEffects* PBBGFHHBLLA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityCullingEffects*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_AEJCJHEJOMI_CAOLLGCMIPB_OFFSET))(this, PBBGFHHBLLA);
	}
};
