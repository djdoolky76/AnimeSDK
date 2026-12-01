#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/UnityEngine/Bounds.h"

class LODKMMPEDHL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_RUNTIMEPOLYGONBOUND_CMJPIJIIEOB_OFFSET UNITYSDK_OFFSET(0x7329F0)
#define MOLEMOLE_CONFIG_RUNTIMEPOLYGONBOUND_DCKMLKPNJMD_OFFSET UNITYSDK_OFFSET(0x732A70)
#define MOLEMOLE_CONFIG_RUNTIMEPOLYGONBOUND_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x7329E0)
#define MOLEMOLE_CONFIG_RUNTIMEPOLYGONBOUND_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x732980)
#define MOLEMOLE_CONFIG_RUNTIMEPOLYGONBOUND_FROMFLX_OFFSET UNITYSDK_OFFSET(0x7328F0)
#define MOLEMOLE_CONFIG_RUNTIMEPOLYGONBOUND_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x732A40)
#define MOLEMOLE_CONFIG_RUNTIMEPOLYGONBOUND_IFCMKOIOPFJ_OFFSET UNITYSDK_OFFSET(0x732AA0)
#define MOLEMOLE_CONFIG_RUNTIMEPOLYGONBOUND_ONKAIFNLMGD_OFFSET UNITYSDK_OFFSET(0x732AC0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int RuntimePolygonBound_TypeDefinitionIndex = 84737;

	struct alignas(8) RuntimePolygonBound
	{
		::System::Collections::Generic::List_1<::UnityEngine::Vector2>* xzPoints; // 0x10
		::System::Single heightY; // 0x18
		::UnityEngine::Vector3 originPos; // 0x1C
		::UnityEngine::Vector3 eulerAngles; // 0x28

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_RUNTIMEPOLYGONBOUND_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_RUNTIMEPOLYGONBOUND_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_RUNTIMEPOLYGONBOUND_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean CMJPIJIIEOB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_RUNTIMEPOLYGONBOUND_CMJPIJIIEOB_OFFSET))(this);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_RUNTIMEPOLYGONBOUND_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean DCKMLKPNJMD(::UnityEngine::Vector3 NIEKHAIBBDA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_RUNTIMEPOLYGONBOUND_DCKMLKPNJMD_OFFSET))(this, NIEKHAIBBDA);
		}

		::UnityEngine::Bounds IFCMKOIOPFJ()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_RUNTIMEPOLYGONBOUND_IFCMKOIOPFJ_OFFSET))(this);
		}

		::System::Boolean ONKAIFNLMGD(::UnityEngine::Vector3 NIEKHAIBBDA, ::System::Single GCLGPANBPLF)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_RUNTIMEPOLYGONBOUND_ONKAIFNLMGD_OFFSET))(this, NIEKHAIBBDA, GCLGPANBPLF);
		}
	};
}
