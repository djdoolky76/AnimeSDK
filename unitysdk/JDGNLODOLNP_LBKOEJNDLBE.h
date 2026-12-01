#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigRichtapResource; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JDGNLODOLNP_LBKOEJNDLBE_HDMJEIFOOHA_OFFSET UNITYSDK_OFFSET(0x19EC5640)
#define JDGNLODOLNP_LBKOEJNDLBE__CTOR_OFFSET UNITYSDK_OFFSET(0x19EC5630)

inline static constexpr unsigned int JDGNLODOLNP_LBKOEJNDLBE_TypeDefinitionIndex = 57196;

class JDGNLODOLNP_LBKOEJNDLBE : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* NPEHJLFMMBO; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Action_1<::MoleMole::ConfigRichtapResource*>* KDIGOLHHNFB; // 0x20
	::System::Int32 DONAHPKGIJE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGNLODOLNP_LBKOEJNDLBE__CTOR_OFFSET))(this);
	}

	::System::Void HDMJEIFOOHA(::MoleMole::ConfigRichtapResource* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigRichtapResource*))((::PBYTE)hIl2Cpp + JDGNLODOLNP_LBKOEJNDLBE_HDMJEIFOOHA_OFFSET))(this, HBJOMBHDEDL);
	}
};
