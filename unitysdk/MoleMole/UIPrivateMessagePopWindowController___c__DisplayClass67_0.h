#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NPFDDAHMCIA_CDLEMOHPENH;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIPRIVATEMESSAGEPOPWINDOWCONTROLLER___C__DISPLAYCLASS67_0__CTOR_OFFSET UNITYSDK_OFFSET(0x18AAB6A0)
#define MOLEMOLE_UIPRIVATEMESSAGEPOPWINDOWCONTROLLER___C__DISPLAYCLASS67_0__SORTLIST_B__0_OFFSET UNITYSDK_OFFSET(0x18AAB6B0)

namespace MoleMole
{
	inline static constexpr unsigned int UIPrivateMessagePopWindowController___c__DisplayClass67_0_TypeDefinitionIndex = 67890;

	class UIPrivateMessagePopWindowController___c__DisplayClass67_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* selectUsers; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPRIVATEMESSAGEPOPWINDOWCONTROLLER___C__DISPLAYCLASS67_0__CTOR_OFFSET))(this);
		}

		::System::Int32 _SortList_b__0(::NPFDDAHMCIA_CDLEMOHPENH* a, ::NPFDDAHMCIA_CDLEMOHPENH* b)
		{
			return ((::System::Int32(*)(::PVOID, ::NPFDDAHMCIA_CDLEMOHPENH*, ::NPFDDAHMCIA_CDLEMOHPENH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPRIVATEMESSAGEPOPWINDOWCONTROLLER___C__DISPLAYCLASS67_0__SORTLIST_B__0_OFFSET))(this, a, b);
		}
	};
}
