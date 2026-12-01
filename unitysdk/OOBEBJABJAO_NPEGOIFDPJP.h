#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonsterMappingConfig; }
namespace System { class Action; }

#define OOBEBJABJAO_NPEGOIFDPJP_AOEALFIHFGO_OFFSET UNITYSDK_OFFSET(0x1B887490)
#define OOBEBJABJAO_NPEGOIFDPJP__CTOR_OFFSET UNITYSDK_OFFSET(0x1B887480)

inline static constexpr unsigned int OOBEBJABJAO_NPEGOIFDPJP_TypeDefinitionIndex = 78593;

class OOBEBJABJAO_NPEGOIFDPJP : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOBEBJABJAO_NPEGOIFDPJP__CTOR_OFFSET))(this);
	}

	::System::Void AOEALFIHFGO(::MoleMole::MonsterMappingConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonsterMappingConfig*))((::PBYTE)hIl2Cpp + OOBEBJABJAO_NPEGOIFDPJP_AOEALFIHFGO_OFFSET))(this, HBJOMBHDEDL);
	}
};
