#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigUISound; }
namespace System { class Action; }

#define APIFIOODCCK_ENGIODNMHDE_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x13A9B0C0)
#define APIFIOODCCK_ENGIODNMHDE__CTOR_OFFSET UNITYSDK_OFFSET(0x13A9B0B0)

inline static constexpr unsigned int APIFIOODCCK_ENGIODNMHDE_TypeDefinitionIndex = 83377;

class APIFIOODCCK_ENGIODNMHDE : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APIFIOODCCK_ENGIODNMHDE__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigUISound* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUISound*))((::PBYTE)hIl2Cpp + APIFIOODCCK_ENGIODNMHDE_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
