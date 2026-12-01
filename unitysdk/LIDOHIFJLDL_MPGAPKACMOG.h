#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigRealtimeQTE; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define LIDOHIFJLDL_MPGAPKACMOG_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x15A09A60)
#define LIDOHIFJLDL_MPGAPKACMOG__CTOR_OFFSET UNITYSDK_OFFSET(0x15A09A50)

inline static constexpr unsigned int LIDOHIFJLDL_MPGAPKACMOG_TypeDefinitionIndex = 48800;

class LIDOHIFJLDL_MPGAPKACMOG : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Action_1<::MoleMole::Config::ConfigRealtimeQTE*>* KDIGOLHHNFB; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDOHIFJLDL_MPGAPKACMOG__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigRealtimeQTE* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigRealtimeQTE*))((::PBYTE)hIl2Cpp + LIDOHIFJLDL_MPGAPKACMOG_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
