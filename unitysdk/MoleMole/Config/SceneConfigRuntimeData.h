#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCPIEINFAAI.h"
#include "unitysdk/MCIBKKFCPEN.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/MoleMole/Config/MonsterFunctionType.h"
#include "unitysdk/MoleMole/Config/RuntimeDynamicObjectSet.h"
#include "unitysdk/MoleMole/Config/SceneConfigRuntimeDataArea.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/UnityEngine/Vector3.h"

class LODKMMPEDHL;
class NFCNHHGHFOJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class SceneMapLayerRuntimeData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATA_CCHFJPBLEBH_OFFSET UNITYSDK_OFFSET(0x1D176AD0)
#define MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D1762B0)
#define MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D176250)
#define MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D1754E0)
#define MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATA_GET_CURAREANAME_OFFSET UNITYSDK_OFFSET(0x1D176720)
#define MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATA_GET_CURRENTAREA_OFFSET UNITYSDK_OFFSET(0x1D176820)
#define MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATA_GET_CURRENTBATTLEREGIONINDEX_OFFSET UNITYSDK_OFFSET(0x1D1768E0)
#define MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATA_GET_TOTALAREACOUNT_OFFSET UNITYSDK_OFFSET(0x1D176940)
#define MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D175560)
#define MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATA_JKOJKBJNLJM_OFFSET UNITYSDK_OFFSET(0x1D177620)
#define MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATA_JMBENBJDMNP_OFFSET UNITYSDK_OFFSET(0x1D177410)
#define MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATA_MLFKKDEBEAO_OFFSET UNITYSDK_OFFSET(0x1D177560)
#define MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATA_OCGAGHKOKAC_OFFSET UNITYSDK_OFFSET(0x1D1774D0)
#define MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1769D0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int SceneConfigRuntimeData_TypeDefinitionIndex = 74691;

	class SceneConfigRuntimeData : public ::System::Object
	{
	public:
		::System::String* sceneNameId; // 0x10
		::System::Collections::Generic::List_1<::MoleMole::Config::SceneConfigRuntimeDataArea>* sceneAreas; // 0x18
		::System::Collections::Generic::List_1<::NFCNHHGHFOJ*>* areaCategoryList; // 0x20
		::System::Collections::Generic::List_1<::MoleMole::Config::RuntimeDynamicObjectSet>* dynamicObjectSets; // 0x28
		::System::Collections::Generic::List_1<::MoleMole::Config::SceneMapLayerRuntimeData*>* mapLayers; // 0x30
		::System::Collections::Generic::List_1<::JCPIEINFAAI>* navMeshLinks; // 0x38
		::System::Collections::Generic::List_1<::MCIBKKFCPEN>* GuideRoutes; // 0x40
		::System::Single _lazyCheck; // 0x48
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EntityType, ::System::Int32>*>* statis; // 0x50
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::MonsterFunctionType, ::System::Int32>*>* monstStatis; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::String* get_CurAreaName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATA_GET_CURAREANAME_OFFSET))(this);
		}

		::MoleMole::Config::SceneConfigRuntimeDataArea get_CurrentArea()
		{
			return ((::MoleMole::Config::SceneConfigRuntimeDataArea(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATA_GET_CURRENTAREA_OFFSET))(this);
		}

		::System::Int32 get_CurrentBattleRegionIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATA_GET_CURRENTBATTLEREGIONINDEX_OFFSET))(this);
		}

		::System::Int32 get_TotalAreaCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATA_GET_TOTALAREACOUNT_OFFSET))(this);
		}

		::System::Void CCHFJPBLEBH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATA_CCHFJPBLEBH_OFFSET))(this);
		}

		::System::Boolean JMBENBJDMNP(::UnityEngine::Vector3 DLGHGAJDJPM, ::MoleMole::Config::SceneConfigRuntimeDataArea& KPCGACPDMFO, ::System::Int32& GEOEBECNBDF)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::MoleMole::Config::SceneConfigRuntimeDataArea&, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATA_JMBENBJDMNP_OFFSET))(this, DLGHGAJDJPM, KPCGACPDMFO, GEOEBECNBDF);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean OCGAGHKOKAC(::System::String* IJOHHKPIMPL, ::MoleMole::Config::SceneConfigRuntimeDataArea& BMFDLIKNENM)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::Config::SceneConfigRuntimeDataArea&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATA_OCGAGHKOKAC_OFFSET))(this, IJOHHKPIMPL, BMFDLIKNENM);
		}

		::System::Boolean MLFKKDEBEAO(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean GOGFDFAFKFP, ::MoleMole::Config::SceneConfigRuntimeDataArea& KPCGACPDMFO, ::System::Int32& GEOEBECNBDF)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean, ::MoleMole::Config::SceneConfigRuntimeDataArea&, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATA_MLFKKDEBEAO_OFFSET))(this, GKLLGGAELNG, GOGFDFAFKFP, KPCGACPDMFO, GEOEBECNBDF);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Void JKOJKBJNLJM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATA_JKOJKBJNLJM_OFFSET))(this);
		}
	};
}
