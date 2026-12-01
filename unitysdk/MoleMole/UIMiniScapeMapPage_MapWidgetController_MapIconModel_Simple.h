#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Quaternion.h"

class LAKHOHFOLNF_KAEPPBMBIIA;
class LAKHOHFOLNF_MNLCFJJIOFK;
class LCCAMOJPNDL;
namespace MoleMole { class UIMiniScapeMapPage_MapWidgetController; }
template <typename T> class IPPLCLPPPNI_1;
template <typename T> class OFFOKECEPFF_1;

#define MOLEMOLE_UIMINISCAPEMAPPAGE_MAPWIDGETCONTROLLER_MAPICONMODEL_SIMPLE_GET_CANROTATION_OFFSET UNITYSDK_OFFSET(0x1B4BB960)
#define MOLEMOLE_UIMINISCAPEMAPPAGE_MAPWIDGETCONTROLLER_MAPICONMODEL_SIMPLE_GET_MAPSIZECURRENT_OFFSET UNITYSDK_OFFSET(0x1B4BB8F0)
#define MOLEMOLE_UIMINISCAPEMAPPAGE_MAPWIDGETCONTROLLER_MAPICONMODEL_SIMPLE_GET_SUBMAPDATA_OFFSET UNITYSDK_OFFSET(0x1B4BB8C0)
#define MOLEMOLE_UIMINISCAPEMAPPAGE_MAPWIDGETCONTROLLER_MAPICONMODEL_SIMPLE_GET_WORLDSPACEPOS_OFFSET UNITYSDK_OFFSET(0x1B4BB920)
#define MOLEMOLE_UIMINISCAPEMAPPAGE_MAPWIDGETCONTROLLER_MAPICONMODEL_SIMPLE_GET_WORLDSPACEROTATION_OFFSET UNITYSDK_OFFSET(0x1B4BB930)
#define MOLEMOLE_UIMINISCAPEMAPPAGE_MAPWIDGETCONTROLLER_MAPICONMODEL_SIMPLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1B4BB980)

namespace MoleMole
{
	inline static constexpr unsigned int UIMiniScapeMapPage_MapWidgetController_MapIconModel_Simple_TypeDefinitionIndex = 50401;

	class UIMiniScapeMapPage_MapWidgetController_MapIconModel_Simple : public ::System::Object
	{
	public:
		::LCCAMOJPNDL* _propertyAllocateHelper; // 0x10
		::OFFOKECEPFF_1<::UnityEngine::Vector3>* _worldSpacePos; // 0x18
		::LAKHOHFOLNF_KAEPPBMBIIA* _iconKeyData; // 0x20
		::MoleMole::UIMiniScapeMapPage_MapWidgetController* _uiController; // 0x28

		::System::Void _ctor(::MoleMole::UIMiniScapeMapPage_MapWidgetController* uiController, ::UnityEngine::Vector3 worldSpacePos, ::LAKHOHFOLNF_KAEPPBMBIIA* iconKeyData)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIMiniScapeMapPage_MapWidgetController*, ::UnityEngine::Vector3, ::LAKHOHFOLNF_KAEPPBMBIIA*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINISCAPEMAPPAGE_MAPWIDGETCONTROLLER_MAPICONMODEL_SIMPLE__CTOR_OFFSET))(this, uiController, worldSpacePos, iconKeyData);
		}

		::LAKHOHFOLNF_MNLCFJJIOFK* get_SubMapData()
		{
			return ((::LAKHOHFOLNF_MNLCFJJIOFK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINISCAPEMAPPAGE_MAPWIDGETCONTROLLER_MAPICONMODEL_SIMPLE_GET_SUBMAPDATA_OFFSET))(this);
		}

		::IPPLCLPPPNI_1<::System::Single>* get_MapSizeCurrent()
		{
			return ((::IPPLCLPPPNI_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINISCAPEMAPPAGE_MAPWIDGETCONTROLLER_MAPICONMODEL_SIMPLE_GET_MAPSIZECURRENT_OFFSET))(this);
		}

		::IPPLCLPPPNI_1<::UnityEngine::Vector3>* get_WorldSpacePos()
		{
			return ((::IPPLCLPPPNI_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINISCAPEMAPPAGE_MAPWIDGETCONTROLLER_MAPICONMODEL_SIMPLE_GET_WORLDSPACEPOS_OFFSET))(this);
		}

		::IPPLCLPPPNI_1<::UnityEngine::Quaternion>* get_WorldSpaceRotation()
		{
			return ((::IPPLCLPPPNI_1<::UnityEngine::Quaternion>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINISCAPEMAPPAGE_MAPWIDGETCONTROLLER_MAPICONMODEL_SIMPLE_GET_WORLDSPACEROTATION_OFFSET))(this);
		}

		::IPPLCLPPPNI_1<::System::Boolean>* get_CanRotation()
		{
			return ((::IPPLCLPPPNI_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINISCAPEMAPPAGE_MAPWIDGETCONTROLLER_MAPICONMODEL_SIMPLE_GET_CANROTATION_OFFSET))(this);
		}
	};
}
