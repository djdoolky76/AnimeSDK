#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigDynamicCheckTree; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LCGIPHFHGLF_KJFPNBOJFGN_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x17E9CD50)
#define LCGIPHFHGLF_KJFPNBOJFGN__CTOR_OFFSET UNITYSDK_OFFSET(0x17E9CD40)

inline static constexpr unsigned int LCGIPHFHGLF_KJFPNBOJFGN_TypeDefinitionIndex = 80649;

class LCGIPHFHGLF_KJFPNBOJFGN : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::ConfigDynamicCheckTree*>* IIKPBGOIINC; // 0x18
	::System::Action_1<::MoleMole::ConfigDynamicCheckTree*>* KDIGOLHHNFB; // 0x20
	::System::Int32 IOOINAFEACL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCGIPHFHGLF_KJFPNBOJFGN__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigDynamicCheckTree* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigDynamicCheckTree*))((::PBYTE)hIl2Cpp + LCGIPHFHGLF_KJFPNBOJFGN_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
