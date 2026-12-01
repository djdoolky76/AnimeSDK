#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Collision; }

#define MICPCEPECGN_BLBIKHCNENE_AJCIKMBIPJF_OFFSET UNITYSDK_OFFSET(0x10823150)
#define MICPCEPECGN_BLBIKHCNENE__CTOR_OFFSET UNITYSDK_OFFSET(0x10823140)

inline static constexpr unsigned int MICPCEPECGN_BLBIKHCNENE_TypeDefinitionIndex = 85705;

class MICPCEPECGN_BLBIKHCNENE : public ::System::Object
{
public:
	::MoleMole::EntityHandle BKPCDAMPGJF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICPCEPECGN_BLBIKHCNENE__CTOR_OFFSET))(this);
	}

	::System::Void AJCIKMBIPJF(::UnityEngine::Collision* OJNHLDLKHEK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collision*))((::PBYTE)hIl2Cpp + MICPCEPECGN_BLBIKHCNENE_AJCIKMBIPJF_OFFSET))(this, OJNHLDLKHEK);
	}
};
