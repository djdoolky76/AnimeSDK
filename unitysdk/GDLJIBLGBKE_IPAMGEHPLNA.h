#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigSurfGameItemData; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GDLJIBLGBKE_IPAMGEHPLNA_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x19795B80)
#define GDLJIBLGBKE_IPAMGEHPLNA__CTOR_OFFSET UNITYSDK_OFFSET(0x19795B70)

inline static constexpr unsigned int GDLJIBLGBKE_IPAMGEHPLNA_TypeDefinitionIndex = 41308;

class GDLJIBLGBKE_IPAMGEHPLNA : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Config::ConfigSurfGameItemData*>* KDIGOLHHNFB; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigSurfGameItemData*>* OKIJKALPNEA; // 0x18
	::System::Action* CJOMFDLAFLI; // 0x20
	::System::Int32 IOOINAFEACL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDLJIBLGBKE_IPAMGEHPLNA__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigSurfGameItemData* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSurfGameItemData*))((::PBYTE)hIl2Cpp + GDLJIBLGBKE_IPAMGEHPLNA_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
