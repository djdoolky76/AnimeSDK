#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonsterSpecialIdleConfig; }
namespace System { class Action; }

#define MDDFHHIPJEC_AIJKHGFEEOC_AOEALFIHFGO_OFFSET UNITYSDK_OFFSET(0x15A5EF80)
#define MDDFHHIPJEC_AIJKHGFEEOC__CTOR_OFFSET UNITYSDK_OFFSET(0x15A5EF70)

inline static constexpr unsigned int MDDFHHIPJEC_AIJKHGFEEOC_TypeDefinitionIndex = 94138;

class MDDFHHIPJEC_AIJKHGFEEOC : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDFHHIPJEC_AIJKHGFEEOC__CTOR_OFFSET))(this);
	}

	::System::Void AOEALFIHFGO(::MoleMole::MonsterSpecialIdleConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonsterSpecialIdleConfig*))((::PBYTE)hIl2Cpp + MDDFHHIPJEC_AIJKHGFEEOC_AOEALFIHFGO_OFFSET))(this, HBJOMBHDEDL);
	}
};
