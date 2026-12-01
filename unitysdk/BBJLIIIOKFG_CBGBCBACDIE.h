#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define BBJLIIIOKFG_CBGBCBACDIE_NADLPAGJJJK_OFFSET UNITYSDK_OFFSET(0x1995DEB0)
#define BBJLIIIOKFG_CBGBCBACDIE__CTOR_OFFSET UNITYSDK_OFFSET(0x1995DEA0)

inline static constexpr unsigned int BBJLIIIOKFG_CBGBCBACDIE_TypeDefinitionIndex = 74680;

class BBJLIIIOKFG_CBGBCBACDIE : public ::System::Object
{
public:
	::System::String* PNHKHECEBNJ; // 0x10
	::System::String* INNAAPMGINH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_CBGBCBACDIE__CTOR_OFFSET))(this);
	}

	::System::Void NADLPAGJJJK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJLIIIOKFG_CBGBCBACDIE_NADLPAGJJJK_OFFSET))(this);
	}
};
