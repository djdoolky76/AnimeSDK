#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntitySkills; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DEPKHCNBEGA_GBIPFGMGFBF__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE658E0)

inline static constexpr unsigned int DEPKHCNBEGA_GBIPFGMGFBF_TypeDefinitionIndex = 47407;

class DEPKHCNBEGA_GBIPFGMGFBF : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigEntitySkills*>* BPHNMJPJEJP; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPKHCNBEGA_GBIPFGMGFBF__CTOR_OFFSET))(this);
	}
};
