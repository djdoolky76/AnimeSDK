#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOMLBMIDILJ.h"
#include "unitysdk/MoleMole/SceneObject_MainCityCurveMove.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_SCENEOBJECT_MAINCITYCURVEMOVE_ANIMATION_GET_COLLIDEREVENTMODE_OFFSET UNITYSDK_OFFSET(0x17D5C980)
#define MOLEMOLE_SCENEOBJECT_MAINCITYCURVEMOVE_ANIMATION_GET_FLOORINFOLIST_OFFSET UNITYSDK_OFFSET(0x17D5C950)
#define MOLEMOLE_SCENEOBJECT_MAINCITYCURVEMOVE_ANIMATION_GET_NPCACTIONSTATEINFOLIST_OFFSET UNITYSDK_OFFSET(0x17D5C960)
#define MOLEMOLE_SCENEOBJECT_MAINCITYCURVEMOVE_ANIMATION_GET_SCENEOBJACTIONSTATEINFOLIST_OFFSET UNITYSDK_OFFSET(0x17D5C970)
#define MOLEMOLE_SCENEOBJECT_MAINCITYCURVEMOVE_ANIMATION__CTOR_OFFSET UNITYSDK_OFFSET(0x17D5C990)

namespace MoleMole
{
	inline static constexpr unsigned int SceneObject_MainCityCurveMove_Animation_TypeDefinitionIndex = 95921;

	class SceneObject_MainCityCurveMove_Animation : public ::MoleMole::SceneObject_MainCityCurveMove
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* sceneObjActionStateInfoList; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* npcActionStateInfoList; // 0x30
		::System::Collections::Generic::List_1<::System::Object*>* floorInfos; // 0x38
		::MOMLBMIDILJ colliderEventMode; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEOBJECT_MAINCITYCURVEMOVE_ANIMATION__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_FloorInfoList()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEOBJECT_MAINCITYCURVEMOVE_ANIMATION_GET_FLOORINFOLIST_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_NpcActionStateInfoList()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEOBJECT_MAINCITYCURVEMOVE_ANIMATION_GET_NPCACTIONSTATEINFOLIST_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_SceneObjActionStateInfoList()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEOBJECT_MAINCITYCURVEMOVE_ANIMATION_GET_SCENEOBJACTIONSTATEINFOLIST_OFFSET))(this);
		}

		::MOMLBMIDILJ get_ColliderEventMode()
		{
			return ((::MOMLBMIDILJ(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEOBJECT_MAINCITYCURVEMOVE_ANIMATION_GET_COLLIDEREVENTMODE_OFFSET))(this);
		}
	};
}
