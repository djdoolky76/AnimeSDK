#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoUIColorTweaker; }
namespace MoleMole { class RoleTweakColorData; }

#define ABGHLGBGGDF_ALIKFLDJBBC_OFFSET UNITYSDK_OFFSET(0x179A3230)

inline static constexpr unsigned int ABGHLGBGGDF_TypeDefinitionIndex = 64339;

class ABGHLGBGGDF : public ::System::Object
{
public:
	static ::System::Void ALIKFLDJBBC(::MoleMole::MonoUIColorTweaker* LDDEKMIPFHO, ::MoleMole::RoleTweakColorData* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::MoleMole::MonoUIColorTweaker*, ::MoleMole::RoleTweakColorData*))((::PBYTE)hIl2Cpp + ABGHLGBGGDF_ALIKFLDJBBC_OFFSET))(LDDEKMIPFHO, PHHDCIKMJBO);
	}
};
