#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIGeneralInputFieldPopWindowController_Result.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
template <typename T> class OFFOKECEPFF_1;

#define HELGAKKDKBA_FJDOABBNDLP_BDMOBAFOABB_OFFSET UNITYSDK_OFFSET(0x17E41A20)
#define HELGAKKDKBA_FJDOABBNDLP__CTOR_OFFSET UNITYSDK_OFFSET(0x17E41A10)

inline static constexpr unsigned int HELGAKKDKBA_FJDOABBNDLP_TypeDefinitionIndex = 89301;

class HELGAKKDKBA_FJDOABBNDLP : public ::System::Object
{
public:
	::OFFOKECEPFF_1<::System::String*>* LKGNPPBGEHK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HELGAKKDKBA_FJDOABBNDLP__CTOR_OFFSET))(this);
	}

	::System::Void BDMOBAFOABB(::MoleMole::UIGeneralInputFieldPopWindowController_Result FEJGHKDKIIL, ::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralInputFieldPopWindowController_Result, ::System::String*))((::PBYTE)hIl2Cpp + HELGAKKDKBA_FJDOABBNDLP_BDMOBAFOABB_OFFSET))(this, FEJGHKDKIIL, HNKPIJBBEMN);
	}
};
