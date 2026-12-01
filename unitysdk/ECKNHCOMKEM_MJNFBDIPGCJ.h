#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class CharacterCommonDatas; }
namespace System { class Action; }

#define ECKNHCOMKEM_MJNFBDIPGCJ_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x19F21480)
#define ECKNHCOMKEM_MJNFBDIPGCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19F21470)

inline static constexpr unsigned int ECKNHCOMKEM_MJNFBDIPGCJ_TypeDefinitionIndex = 41850;

class ECKNHCOMKEM_MJNFBDIPGCJ : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECKNHCOMKEM_MJNFBDIPGCJ__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::CharacterCommonDatas* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CharacterCommonDatas*))((::PBYTE)hIl2Cpp + ECKNHCOMKEM_MJNFBDIPGCJ_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
