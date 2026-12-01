#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class EPPDGKOHDKB;
class MBEPEBFDHGC_HIBGLJIDNBK;
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UIACTIVITYRETURNPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BA09AF0)
#define MOLEMOLE_UIACTIVITYRETURNPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1BA09B30)
#define MOLEMOLE_UIACTIVITYRETURNPAGECONTROLLER___C__INITRETURNPAGEITEMLIST_B__17_0_OFFSET UNITYSDK_OFFSET(0x1BA09B50)
#define MOLEMOLE_UIACTIVITYRETURNPAGECONTROLLER___C__ONGETSURVEYLINK_B__5_0_OFFSET UNITYSDK_OFFSET(0x1BA09B40)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityReturnPageController___c_TypeDefinitionIndex = 55372;

	class UIActivityReturnPageController___c : public ::System::Object
	{
	public:
		static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__5_0()
		{
			return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(UIActivityReturnPageController___c_TypeDefinitionIndex)->GetStaticField(0x50EA0);
		}
		static ::System::Comparison_1<::EPPDGKOHDKB*>** StaticGet___9__17_0()
		{
			return (::System::Comparison_1<::EPPDGKOHDKB*>**)Il2CppClass::FromTypeDefinitionIndex(UIActivityReturnPageController___c_TypeDefinitionIndex)->GetStaticField(0x50EA8);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIActivityReturnPageController___c_TypeDefinitionIndex)->GetStaticField(0x50EB0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYRETURNPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYRETURNPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnGetSurveyLink_b__5_0(::CAJPOMFEFDH* rcvMessage)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYRETURNPAGECONTROLLER___C__ONGETSURVEYLINK_B__5_0_OFFSET))(this, rcvMessage);
		}

		::System::Int32 _InitReturnPageItemList_b__17_0(::EPPDGKOHDKB* a, ::EPPDGKOHDKB* b)
		{
			return ((::System::Int32(*)(::PVOID, ::EPPDGKOHDKB*, ::EPPDGKOHDKB*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYRETURNPAGECONTROLLER___C__INITRETURNPAGEITEMLIST_B__17_0_OFFSET))(this, a, b);
		}
	};
}
