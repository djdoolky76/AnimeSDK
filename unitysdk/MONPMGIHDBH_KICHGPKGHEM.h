#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityTimeSlows; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MONPMGIHDBH_KICHGPKGHEM__CTOR_OFFSET UNITYSDK_OFFSET(0x15ED2830)

inline static constexpr unsigned int MONPMGIHDBH_KICHGPKGHEM_TypeDefinitionIndex = 85862;

class MONPMGIHDBH_KICHGPKGHEM : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigEntityTimeSlows*>* DJMIFDPOHHB; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONPMGIHDBH_KICHGPKGHEM__CTOR_OFFSET))(this);
	}
};
