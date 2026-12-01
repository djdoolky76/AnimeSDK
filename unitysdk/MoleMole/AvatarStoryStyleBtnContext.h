#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EPOPCIACJDG.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class EOKMBNIIBAP;

#define MOLEMOLE_AVATARSTORYSTYLEBTNCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x14F8F400)

namespace MoleMole
{
	inline static constexpr unsigned int AvatarStoryStyleBtnContext_TypeDefinitionIndex = 72764;

	class AvatarStoryStyleBtnContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::EOKMBNIIBAP* data; // 0x28
		::System::Int32 ID; // 0x30
		::EPOPCIACJDG StyleType; // 0x34
		::System::Int32 CurrencyID; // 0x38

		::System::Void _ctor(::EOKMBNIIBAP* data, ::System::Int32 currencyID)
		{
			return ((::System::Void(*)(::PVOID, ::EOKMBNIIBAP*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARSTORYSTYLEBTNCONTEXT__CTOR_OFFSET))(this, data, currencyID);
		}
	};
}
