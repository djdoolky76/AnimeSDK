#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NPFDDAHMCIA_EAGFKIHFOLC;

#define DFKBEFBOLJG_COMPARE_OFFSET UNITYSDK_OFFSET(0x19202B80)
#define DFKBEFBOLJG__CTOR_OFFSET UNITYSDK_OFFSET(0x19202F20)

inline static constexpr unsigned int DFKBEFBOLJG_TypeDefinitionIndex = 90053;

class DFKBEFBOLJG : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKBEFBOLJG__CTOR_OFFSET))(this);
	}

	::System::Int32 Compare(::NPFDDAHMCIA_EAGFKIHFOLC* BIEMAHMEEOM, ::NPFDDAHMCIA_EAGFKIHFOLC* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::NPFDDAHMCIA_EAGFKIHFOLC*, ::NPFDDAHMCIA_EAGFKIHFOLC*))((::PBYTE)hIl2Cpp + DFKBEFBOLJG_COMPARE_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
