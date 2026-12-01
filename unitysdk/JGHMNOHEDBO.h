#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PINMJBILBFE.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Arcade::CompanionProject { class CpSkillEffectData; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JGHMNOHEDBO__CTOR_OFFSET UNITYSDK_OFFSET(0x200BD430)

inline static constexpr unsigned int JGHMNOHEDBO_TypeDefinitionIndex = 98598;

class JGHMNOHEDBO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Arcade::CompanionProject::CpSkillEffectData*>* FGAMGHHNJLK; // 0x10
	::PINMJBILBFE DFAEJKIBHIJ; // 0x18
	::System::Int32 JAOJEDCCMND; // 0x20
	::System::Single ICKPDFOHHBH; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGHMNOHEDBO__CTOR_OFFSET))(this);
	}
};
