#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIVIDEOSHOPTIPSPOPWINDOWCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A890A90)

namespace MoleMole
{
	inline static constexpr unsigned int UIVideoShopTipsPopWindowContext_TypeDefinitionIndex = 79617;

	class UIVideoShopTipsPopWindowContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action* OnConversion; // 0x28
		::System::String* descKey; // 0x30
		::System::String* title; // 0x38
		::System::Collections::Generic::List_1<::System::Object*>* conversionMaterialDataList; // 0x40
		::System::Collections::Generic::List_1<::System::Object*>* conversionResultMaterialDataList; // 0x48
		::System::Action* OnGoToCompose; // 0x50
		::System::String* okBtnTextKey; // 0x58
		::System::Int32 needTargetCount; // 0x60
		::System::Int32 targetId; // 0x64
		::System::Int32 costNum; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVIDEOSHOPTIPSPOPWINDOWCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
