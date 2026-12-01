#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class JNHKEENAHLC;
namespace System { class Object; }
namespace System { class String; }
template <typename T> class LACHJAJGPHO_1;
template <typename T> class OFFOKECEPFF_1;
template <typename T> class PLAHMKIMBOO_1;

#define MOLEMOLE_UISUIBIANTEMPLERESOLVEPAGECONTROLLER_UISTATE_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x17696680)
#define MOLEMOLE_UISUIBIANTEMPLERESOLVEPAGECONTROLLER_UISTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x17696B10)
#define MOLEMOLE_UISUIBIANTEMPLERESOLVEPAGECONTROLLER_UISTATE__ONCREATEPROPERTY_B__15_0_OFFSET UNITYSDK_OFFSET(0x17696B20)
#define MOLEMOLE_UISUIBIANTEMPLERESOLVEPAGECONTROLLER_UISTATE__ONCREATEPROPERTY_B__15_1_OFFSET UNITYSDK_OFFSET(0x17696D90)

namespace MoleMole
{
	inline static constexpr unsigned int UISuibianTempleResolvePageController_UIState_TypeDefinitionIndex = 62046;

	class UISuibianTempleResolvePageController_UIState : public ::NDJMLGEEHAC
	{
	public:
		::LACHJAJGPHO_1<::JNHKEENAHLC*>* ViewItems; // 0x88
		::OFFOKECEPFF_1<::System::Int32>* MinSlider; // 0x90
		::OFFOKECEPFF_1<::System::Int32>* ProductOrMaterialType; // 0x98
		::OFFOKECEPFF_1<::System::Int32>* ItemID; // 0xA0
		::LACHJAJGPHO_1<::System::Int32>* SourceItems; // 0xA8
		::PLAHMKIMBOO_1<::System::String*>* DescText; // 0xB0
		::LACHJAJGPHO_1<::System::Int32>* ScrollItems; // 0xB8
		::OFFOKECEPFF_1<::System::Int32>* RecycleID; // 0xC0
		::LACHJAJGPHO_1<::System::Object*>* Materials; // 0xC8
		::OFFOKECEPFF_1<::System::Object*>* Type; // 0xD0
		::OFFOKECEPFF_1<::System::Int32>* CurrentSlider; // 0xD8
		::PLAHMKIMBOO_1<::System::String*>* NameText; // 0xE0
		::OFFOKECEPFF_1<::System::Int32>* MaxSlider; // 0xE8
		::OFFOKECEPFF_1<::System::Int32>* MaxRecyleCount; // 0xF0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLERESOLVEPAGECONTROLLER_UISTATE__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLERESOLVEPAGECONTROLLER_UISTATE_ONCREATEPROPERTY_OFFSET))(this);
		}

		::System::String* _OnCreateProperty_b__15_0()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLERESOLVEPAGECONTROLLER_UISTATE__ONCREATEPROPERTY_B__15_0_OFFSET))(this);
		}

		::System::String* _OnCreateProperty_b__15_1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLERESOLVEPAGECONTROLLER_UISTATE__ONCREATEPROPERTY_B__15_1_OFFSET))(this);
		}
	};
}
