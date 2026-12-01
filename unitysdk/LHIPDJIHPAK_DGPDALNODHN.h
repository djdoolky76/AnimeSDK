#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigTimelineData; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LHIPDJIHPAK_DGPDALNODHN_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x16542360)
#define LHIPDJIHPAK_DGPDALNODHN__CTOR_OFFSET UNITYSDK_OFFSET(0x16542350)

inline static constexpr unsigned int LHIPDJIHPAK_DGPDALNODHN_TypeDefinitionIndex = 76723;

class LHIPDJIHPAK_DGPDALNODHN : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::ConfigTimelineData*>* KDIGOLHHNFB; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::ConfigTimelineData*>* MKADOJPONHO; // 0x18
	::System::Action* CJOMFDLAFLI; // 0x20
	::System::Int32 IOOINAFEACL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHIPDJIHPAK_DGPDALNODHN__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigTimelineData* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigTimelineData*))((::PBYTE)hIl2Cpp + LHIPDJIHPAK_DGPDALNODHN_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
