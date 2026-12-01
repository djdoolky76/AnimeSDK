#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigUIMainPageBuddiesShow; }
namespace System { class Action; }

#define DGDLJLINKOP_GNBLKFFMLLI_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x13AEF1B0)
#define DGDLJLINKOP_GNBLKFFMLLI__CTOR_OFFSET UNITYSDK_OFFSET(0x13AEF1A0)

inline static constexpr unsigned int DGDLJLINKOP_GNBLKFFMLLI_TypeDefinitionIndex = 78918;

class DGDLJLINKOP_GNBLKFFMLLI : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGDLJLINKOP_GNBLKFFMLLI__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigUIMainPageBuddiesShow* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUIMainPageBuddiesShow*))((::PBYTE)hIl2Cpp + DGDLJLINKOP_GNBLKFFMLLI_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
