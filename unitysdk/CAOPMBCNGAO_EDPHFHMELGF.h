#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigCameraShakes; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CAOPMBCNGAO_EDPHFHMELGF__CTOR_OFFSET UNITYSDK_OFFSET(0x15AA8BA0)

inline static constexpr unsigned int CAOPMBCNGAO_EDPHFHMELGF_TypeDefinitionIndex = 80428;

class CAOPMBCNGAO_EDPHFHMELGF : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCameraShakes*>* AGKDCOIEDOB; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_EDPHFHMELGF__CTOR_OFFSET))(this);
	}
};
