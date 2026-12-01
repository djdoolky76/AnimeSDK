#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

namespace System { class Object; }
template <typename T> class IPPLCLPPPNI_1;
template <typename T> class OFFOKECEPFF_1;

#define MOLEMOLE_UICOOPCLUELEVELTHEMETABWIDGETCONTROLLER_DATAPROXY_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1C45F390)
#define MOLEMOLE_UICOOPCLUELEVELTHEMETABWIDGETCONTROLLER_DATAPROXY__CTOR_OFFSET UNITYSDK_OFFSET(0x1C45F4A0)
#define MOLEMOLE_UICOOPCLUELEVELTHEMETABWIDGETCONTROLLER_DATAPROXY__ONCREATEPROPERTY_B__3_0_OFFSET UNITYSDK_OFFSET(0x1C45F4B0)
#define MOLEMOLE_UICOOPCLUELEVELTHEMETABWIDGETCONTROLLER_DATAPROXY__ONCREATEPROPERTY_B__3_1_OFFSET UNITYSDK_OFFSET(0x1C45F6B0)

namespace MoleMole
{
	inline static constexpr unsigned int UICoopClueLevelThemeTabWidgetController_DataProxy_TypeDefinitionIndex = 85961;

	class UICoopClueLevelThemeTabWidgetController_DataProxy : public ::NDJMLGEEHAC
	{
	public:
		::OFFOKECEPFF_1<::System::Object*>* TargetLevelTheme; // 0x88
		::IPPLCLPPPNI_1<::System::Boolean>* Locked; // 0x90
		::IPPLCLPPPNI_1<::System::Int32>* LockTip; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOOPCLUELEVELTHEMETABWIDGETCONTROLLER_DATAPROXY__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOOPCLUELEVELTHEMETABWIDGETCONTROLLER_DATAPROXY_ONCREATEPROPERTY_OFFSET))(this);
		}

		::System::Int32 _OnCreateProperty_b__3_0()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOOPCLUELEVELTHEMETABWIDGETCONTROLLER_DATAPROXY__ONCREATEPROPERTY_B__3_0_OFFSET))(this);
		}

		::System::Boolean _OnCreateProperty_b__3_1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOOPCLUELEVELTHEMETABWIDGETCONTROLLER_DATAPROXY__ONCREATEPROPERTY_B__3_1_OFFSET))(this);
		}
	};
}
