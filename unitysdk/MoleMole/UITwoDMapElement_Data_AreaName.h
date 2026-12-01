#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMAAANKHHHI.h"
#include "unitysdk/MoleMole/UITwoDMapElement_Data.h"
#include "unitysdk/UnityEngine/Vector2.h"

class CNCIGGINHDP;
class PKELGDMLPDK;
namespace MoleMole { class UITwoDMapElement_UIController; }
namespace MoleMole { class UIWindowController; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_UITWODMAPELEMENT_DATA_AREANAME_CREATEUICONTROLLER_OFFSET UNITYSDK_OFFSET(0x16670AD0)
#define MOLEMOLE_UITWODMAPELEMENT_DATA_AREANAME_GETICONTYPE_OFFSET UNITYSDK_OFFSET(0x166709B0)
#define MOLEMOLE_UITWODMAPELEMENT_DATA_AREANAME_GETOFFSETPOSITION_OFFSET UNITYSDK_OFFSET(0x16670A20)
#define MOLEMOLE_UITWODMAPELEMENT_DATA_AREANAME_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x166707C0)
#define MOLEMOLE_UITWODMAPELEMENT_DATA_AREANAME_GET_ICONID_OFFSET UNITYSDK_OFFSET(0x16670A00)
#define MOLEMOLE_UITWODMAPELEMENT_DATA_AREANAME_GET_ROOTNAME_OFFSET UNITYSDK_OFFSET(0x16670BA0)
#define MOLEMOLE_UITWODMAPELEMENT_DATA_AREANAME__CTOR_OFFSET UNITYSDK_OFFSET(0x166707D0)

namespace MoleMole
{
	inline static constexpr unsigned int UITwoDMapElement_Data_AreaName_TypeDefinitionIndex = 63043;

	class UITwoDMapElement_Data_AreaName : public ::MoleMole::UITwoDMapElement_Data
	{
	public:
		::PKELGDMLPDK* _config; // 0x58
		::System::Action_2<::MoleMole::UITwoDMapElement_Data_AreaName*, ::System::Single>* OnScrollTo; // 0x60
		::UnityEngine::Vector2 _offset; // 0x68

		::System::Void _ctor(::System::Int32 areaGroupId, ::System::Single rate, ::CNCIGGINHDP* posProvider, ::System::Action_2<::MoleMole::UITwoDMapElement_Data_AreaName*, ::System::Single>* onScrollTo)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::CNCIGGINHDP*, ::System::Action_2<::MoleMole::UITwoDMapElement_Data_AreaName*, ::System::Single>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITWODMAPELEMENT_DATA_AREANAME__CTOR_OFFSET))(this, areaGroupId, rate, posProvider, onScrollTo);
		}

		::PKELGDMLPDK* get_Config()
		{
			return ((::PKELGDMLPDK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITWODMAPELEMENT_DATA_AREANAME_GET_CONFIG_OFFSET))(this);
		}

		::KMAAANKHHHI GetIconType()
		{
			return ((::KMAAANKHHHI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITWODMAPELEMENT_DATA_AREANAME_GETICONTYPE_OFFSET))(this);
		}

		::System::Int32 get_IconId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITWODMAPELEMENT_DATA_AREANAME_GET_ICONID_OFFSET))(this);
		}

		::UnityEngine::Vector2 GetOffsetPosition()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITWODMAPELEMENT_DATA_AREANAME_GETOFFSETPOSITION_OFFSET))(this);
		}

		::MoleMole::UITwoDMapElement_UIController* CreateUIController(::MoleMole::UIWindowController* parent, ::UnityEngine::Transform* root)
		{
			return ((::MoleMole::UITwoDMapElement_UIController*(*)(::PVOID, ::MoleMole::UIWindowController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_UITWODMAPELEMENT_DATA_AREANAME_CREATEUICONTROLLER_OFFSET))(this, parent, root);
		}

		::System::String* get_RootName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITWODMAPELEMENT_DATA_AREANAME_GET_ROOTNAME_OFFSET))(this);
		}
	};
}
