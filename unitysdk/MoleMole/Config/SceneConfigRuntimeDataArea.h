#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCHKOKMAJFJ.h"
#include "unitysdk/MoleMole/Config/RuntimePolygonBound.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"

class LODKMMPEDHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATAAREA_DCKMLKPNJMD_OFFSET UNITYSDK_OFFSET(0x88AC00)
#define MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATAAREA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x88AB70)
#define MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATAAREA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x88AAE0)
#define MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATAAREA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x88AA50)
#define MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATAAREA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x88AB40)
#define MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATAAREA_IFCMKOIOPFJ_OFFSET UNITYSDK_OFFSET(0x88ABE0)
#define MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATAAREA_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x88AB80)

namespace MoleMole::Config
{
	inline static constexpr unsigned int SceneConfigRuntimeDataArea_TypeDefinitionIndex = 44331;

	struct alignas(8) SceneConfigRuntimeDataArea
	{
		::System::Int32 priority; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* SceneNameId; // 0x18
		::CCHKOKMAJFJ AreaMode; // 0x20
		::System::Byte _padding1[0x4];
		::System::String* AreaModeTag; // 0x28
		::System::Collections::Generic::List_1<::System::String*>* AreaTagList; // 0x30
		::System::Collections::Generic::List_1<::MoleMole::Config::RuntimePolygonBound>* areas; // 0x38
		::System::Collections::Generic::List_1<::MoleMole::Config::RuntimePolygonBound>* areaExcluded; // 0x40
		::System::Collections::Generic::List_1<::MoleMole::Config::RuntimePolygonBound>* battleRegion; // 0x48
		::System::Collections::Generic::List_1<::System::String*>* connectedArea; // 0x50

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATAAREA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATAAREA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATAAREA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATAAREA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean PFNHGPFCJCD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATAAREA_PFNHGPFCJCD_OFFSET))(this);
		}

		::UnityEngine::Bounds IFCMKOIOPFJ()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATAAREA_IFCMKOIOPFJ_OFFSET))(this);
		}

		::System::Boolean DCKMLKPNJMD(::UnityEngine::Vector3 LHCBBLIBCLL)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SCENECONFIGRUNTIMEDATAAREA_DCKMLKPNJMD_OFFSET))(this, LHCBBLIBCLL);
		}
	};
}
