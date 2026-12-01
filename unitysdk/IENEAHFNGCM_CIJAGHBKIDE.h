#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigBuddyUISetting; }
namespace System { class Action; }

#define IENEAHFNGCM_CIJAGHBKIDE_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1699B5D0)
#define IENEAHFNGCM_CIJAGHBKIDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1699B5C0)

inline static constexpr unsigned int IENEAHFNGCM_CIJAGHBKIDE_TypeDefinitionIndex = 69262;

class IENEAHFNGCM_CIJAGHBKIDE : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IENEAHFNGCM_CIJAGHBKIDE__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigBuddyUISetting* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigBuddyUISetting*))((::PBYTE)hIl2Cpp + IENEAHFNGCM_CIJAGHBKIDE_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
