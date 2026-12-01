#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigCameraCutsceneGroups; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CAOPMBCNGAO_FGALMIAEMHG_HDFNIADNFOA_OFFSET UNITYSDK_OFFSET(0x126D29E0)
#define CAOPMBCNGAO_FGALMIAEMHG__CTOR_OFFSET UNITYSDK_OFFSET(0x126D29D0)

inline static constexpr unsigned int CAOPMBCNGAO_FGALMIAEMHG_TypeDefinitionIndex = 80436;

class CAOPMBCNGAO_FGALMIAEMHG : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCameraCutsceneGroups*>* GHKOGFPOGKI; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Action_1<::MoleMole::Config::ConfigCameraCutsceneGroups*>* KDIGOLHHNFB; // 0x20
	::System::Int32 IOOINAFEACL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_FGALMIAEMHG__CTOR_OFFSET))(this);
	}

	::System::Void HDFNIADNFOA(::MoleMole::Config::ConfigCameraCutsceneGroups* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCameraCutsceneGroups*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_FGALMIAEMHG_HDFNIADNFOA_OFFSET))(this, HBJOMBHDEDL);
	}
};
