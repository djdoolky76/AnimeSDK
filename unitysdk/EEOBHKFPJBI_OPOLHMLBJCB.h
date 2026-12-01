#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EEOBHKFPJBI;
namespace MoleMole { class UIGeneralLoginDropDownBoxRowWidgetController; }
namespace System { class String; }

#define EEOBHKFPJBI_OPOLHMLBJCB_HFFPJFODELF_OFFSET UNITYSDK_OFFSET(0x17CE49B0)
#define EEOBHKFPJBI_OPOLHMLBJCB__CTOR_OFFSET UNITYSDK_OFFSET(0x17CE49A0)

inline static constexpr unsigned int EEOBHKFPJBI_OPOLHMLBJCB_TypeDefinitionIndex = 76373;

class EEOBHKFPJBI_OPOLHMLBJCB : public ::System::Object
{
public:
	::MoleMole::UIGeneralLoginDropDownBoxRowWidgetController* GPMBJCKOIOG; // 0x10
	::EEOBHKFPJBI* FNBOEMNMCMG; // 0x18
	::System::Int32 DNCGGMOKHPG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEOBHKFPJBI_OPOLHMLBJCB__CTOR_OFFSET))(this);
	}

	::System::Void HFFPJFODELF(::System::String* ALDBPJMCKNO)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EEOBHKFPJBI_OPOLHMLBJCB_HFFPJFODELF_OFFSET))(this, ALDBPJMCKNO);
	}
};
