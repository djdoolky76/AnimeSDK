#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigDynamicObjectRegistry; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FEHPJOKDDNB_GPGOFNNFDGA_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1602BAD0)
#define FEHPJOKDDNB_GPGOFNNFDGA__CTOR_OFFSET UNITYSDK_OFFSET(0x1602BAC0)

inline static constexpr unsigned int FEHPJOKDDNB_GPGOFNNFDGA_TypeDefinitionIndex = 69785;

class FEHPJOKDDNB_GPGOFNNFDGA : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigDynamicObjectRegistry*>* MKADOJPONHO; // 0x18
	::System::Action_1<::MoleMole::Config::ConfigDynamicObjectRegistry*>* KDIGOLHHNFB; // 0x20
	::System::Int32 IOOINAFEACL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEHPJOKDDNB_GPGOFNNFDGA__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigDynamicObjectRegistry* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigDynamicObjectRegistry*))((::PBYTE)hIl2Cpp + FEHPJOKDDNB_GPGOFNNFDGA_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
