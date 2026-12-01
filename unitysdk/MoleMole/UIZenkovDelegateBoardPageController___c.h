#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HNLPMOGFILH;
namespace System { class Action; }
namespace System { template <typename T> class Comparison_1; }
namespace System { template <typename T> class Predicate_1; }

#define MOLEMOLE_UIZENKOVDELEGATEBOARDPAGECONTROLLER___C__APPENDBUILDINGWISHITEMS_B__81_0_OFFSET UNITYSDK_OFFSET(0x1B1A7810)
#define MOLEMOLE_UIZENKOVDELEGATEBOARDPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B1A77C0)
#define MOLEMOLE_UIZENKOVDELEGATEBOARDPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B1A7800)
#define MOLEMOLE_UIZENKOVDELEGATEBOARDPAGECONTROLLER___C__ONCLICKSHOPBTN02_B__151_0_OFFSET UNITYSDK_OFFSET(0x1B1A7B70)
#define MOLEMOLE_UIZENKOVDELEGATEBOARDPAGECONTROLLER___C__SORTNORMALBYSTATUS_B__91_0_OFFSET UNITYSDK_OFFSET(0x1B1A7820)
#define MOLEMOLE_UIZENKOVDELEGATEBOARDPAGECONTROLLER___C__SORTSEASONQUESTLIST_B__95_0_OFFSET UNITYSDK_OFFSET(0x1B1A7AC0)
#define MOLEMOLE_UIZENKOVDELEGATEBOARDPAGECONTROLLER___C__SORTWEEKLYQUESTLIST_B__94_0_OFFSET UNITYSDK_OFFSET(0x1B1A79C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovDelegateBoardPageController___c_TypeDefinitionIndex = 53830;

	class UIZenkovDelegateBoardPageController___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__151_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovDelegateBoardPageController___c_TypeDefinitionIndex)->GetStaticField(0x49E10);
		}
		static ::System::Comparison_1<::HNLPMOGFILH*>** StaticGet___9__95_0()
		{
			return (::System::Comparison_1<::HNLPMOGFILH*>**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovDelegateBoardPageController___c_TypeDefinitionIndex)->GetStaticField(0x49E18);
		}
		static ::System::Comparison_1<::HNLPMOGFILH*>** StaticGet___9__91_0()
		{
			return (::System::Comparison_1<::HNLPMOGFILH*>**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovDelegateBoardPageController___c_TypeDefinitionIndex)->GetStaticField(0x49E20);
		}
		static ::System::Comparison_1<::HNLPMOGFILH*>** StaticGet___9__94_0()
		{
			return (::System::Comparison_1<::HNLPMOGFILH*>**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovDelegateBoardPageController___c_TypeDefinitionIndex)->GetStaticField(0x49E28);
		}
		static ::System::Predicate_1<::HNLPMOGFILH*>** StaticGet___9__81_0()
		{
			return (::System::Predicate_1<::HNLPMOGFILH*>**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovDelegateBoardPageController___c_TypeDefinitionIndex)->GetStaticField(0x49E30);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovDelegateBoardPageController___c_TypeDefinitionIndex)->GetStaticField(0x49E38);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVDELEGATEBOARDPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVDELEGATEBOARDPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _AppendBuildingWishItems_b__81_0(::HNLPMOGFILH* d)
		{
			return ((::System::Boolean(*)(::PVOID, ::HNLPMOGFILH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVDELEGATEBOARDPAGECONTROLLER___C__APPENDBUILDINGWISHITEMS_B__81_0_OFFSET))(this, d);
		}

		::System::Int32 _SortNormalByStatus_b__91_0(::HNLPMOGFILH* a, ::HNLPMOGFILH* b)
		{
			return ((::System::Int32(*)(::PVOID, ::HNLPMOGFILH*, ::HNLPMOGFILH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVDELEGATEBOARDPAGECONTROLLER___C__SORTNORMALBYSTATUS_B__91_0_OFFSET))(this, a, b);
		}

		::System::Int32 _SortWeeklyQuestList_b__94_0(::HNLPMOGFILH* a, ::HNLPMOGFILH* b)
		{
			return ((::System::Int32(*)(::PVOID, ::HNLPMOGFILH*, ::HNLPMOGFILH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVDELEGATEBOARDPAGECONTROLLER___C__SORTWEEKLYQUESTLIST_B__94_0_OFFSET))(this, a, b);
		}

		::System::Int32 _SortSeasonQuestList_b__95_0(::HNLPMOGFILH* a, ::HNLPMOGFILH* b)
		{
			return ((::System::Int32(*)(::PVOID, ::HNLPMOGFILH*, ::HNLPMOGFILH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVDELEGATEBOARDPAGECONTROLLER___C__SORTSEASONQUESTLIST_B__95_0_OFFSET))(this, a, b);
		}

		::System::Void _OnClickShopBtn02_b__151_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVDELEGATEBOARDPAGECONTROLLER___C__ONCLICKSHOPBTN02_B__151_0_OFFSET))(this);
		}
	};
}
