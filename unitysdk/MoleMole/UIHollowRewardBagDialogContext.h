#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class LLCDNGJDBDO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIHOLLOWREWARDBAGDIALOGCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C0AAB90)

namespace MoleMole
{
	inline static constexpr unsigned int UIHollowRewardBagDialogContext_TypeDefinitionIndex = 80411;

	class UIHollowRewardBagDialogContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::String* customTitle; // 0x28
		::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* customItemList; // 0x30
		::System::String* customTitleEn; // 0x38
		::System::Single scrollPos; // 0x40
		::System::Boolean skipAnim; // 0x44
		::System::Boolean useCustomInfo; // 0x45

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWREWARDBAGDIALOGCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
