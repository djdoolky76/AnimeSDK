#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIInputFieldEx; }
namespace MoleMole { class UIInputFieldEx_KNMCDPCBOPP; }
namespace System { class String; }

#define JIKECHFNKFL_JBHKEKGAMDP_FCMLOCHDLMJ_OFFSET UNITYSDK_OFFSET(0x17880D40)
#define JIKECHFNKFL_JBHKEKGAMDP__CTOR_OFFSET UNITYSDK_OFFSET(0x17880D30)

inline static constexpr unsigned int JIKECHFNKFL_JBHKEKGAMDP_TypeDefinitionIndex = 57416;

class JIKECHFNKFL_JBHKEKGAMDP : public ::System::Object
{
public:
	::MoleMole::UIInputFieldEx* POAEFMMPAOI; // 0x10
	::MoleMole::UIInputFieldEx_KNMCDPCBOPP* DFAEJKIBHIJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_JBHKEKGAMDP__CTOR_OFFSET))(this);
	}

	::System::Void FCMLOCHDLMJ(::MoleMole::UIInputFieldEx* MDGNKOIMIDJ, ::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIInputFieldEx*, ::System::String*))((::PBYTE)hIl2Cpp + JIKECHFNKFL_JBHKEKGAMDP_FCMLOCHDLMJ_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}
};
