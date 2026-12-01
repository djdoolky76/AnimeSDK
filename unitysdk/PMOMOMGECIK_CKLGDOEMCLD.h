#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigAvatarLayoutCamera; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define PMOMOMGECIK_CKLGDOEMCLD_KMCNECMFDMH_OFFSET UNITYSDK_OFFSET(0x1804CAA0)
#define PMOMOMGECIK_CKLGDOEMCLD__CTOR_OFFSET UNITYSDK_OFFSET(0x1804CA90)

inline static constexpr unsigned int PMOMOMGECIK_CKLGDOEMCLD_TypeDefinitionIndex = 58447;

class PMOMOMGECIK_CKLGDOEMCLD : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Action_1<::MoleMole::Config::ConfigAvatarLayoutCamera*>* KDIGOLHHNFB; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMOMOMGECIK_CKLGDOEMCLD__CTOR_OFFSET))(this);
	}

	::System::Void KMCNECMFDMH(::MoleMole::Config::ConfigAvatarLayoutCamera* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigAvatarLayoutCamera*))((::PBYTE)hIl2Cpp + PMOMOMGECIK_CKLGDOEMCLD_KMCNECMFDMH_OFFSET))(this, HBJOMBHDEDL);
	}
};
