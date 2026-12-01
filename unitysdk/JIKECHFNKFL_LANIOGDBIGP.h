#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UI/Extension/UITimeWidgetParam.h"

namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define JIKECHFNKFL_LANIOGDBIGP_FKBILOEMAJL_OFFSET UNITYSDK_OFFSET(0xFED1030)
#define JIKECHFNKFL_LANIOGDBIGP__CTOR_OFFSET UNITYSDK_OFFSET(0xFED1020)

inline static constexpr unsigned int JIKECHFNKFL_LANIOGDBIGP_TypeDefinitionIndex = 57412;

class JIKECHFNKFL_LANIOGDBIGP : public ::System::Object
{
public:
	::UnityEngine::UI::Extension::UITimeWidgetParam DFAEJKIBHIJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_LANIOGDBIGP__CTOR_OFFSET))(this);
	}

	::System::Void FKBILOEMAJL(::UnityEngine::UI::Extension::UITimeWidget* MDGNKOIMIDJ, ::System::Int64 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UITimeWidget*, ::System::Int64))((::PBYTE)hIl2Cpp + JIKECHFNKFL_LANIOGDBIGP_FKBILOEMAJL_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}
};
