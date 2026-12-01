#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_UILOGINPAGECONTROLLER___C__DISPLAYCLASS23_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1A64E640)
#define MOLEMOLE_UILOGINPAGECONTROLLER___C__DISPLAYCLASS23_1__REQUESTSERVERLIST_B__3_OFFSET UNITYSDK_OFFSET(0x1A64E830)

namespace MoleMole
{
	inline static constexpr unsigned int UILoginPageController___c__DisplayClass23_1_TypeDefinitionIndex = 67861;

	template <typename T>
	class UILoginPageController___c__DisplayClass23_1 : public ::System::Object
	{
	public:
		::System::String* url; // 0x10
		::System::Object* CS___8__locals1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILOGINPAGECONTROLLER___C__DISPLAYCLASS23_1__CTOR_OFFSET))(this);
		}

		::System::Void _RequestServerList_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILOGINPAGECONTROLLER___C__DISPLAYCLASS23_1__REQUESTSERVERLIST_B__3_OFFSET))(this);
		}
	};
}
