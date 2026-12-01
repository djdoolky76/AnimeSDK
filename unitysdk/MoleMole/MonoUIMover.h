#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDCCGNNHBNP.h"
#include "unitysdk/EKLMBCJDHPE.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Action; }
namespace UnityEngine { class RectTransform; }

#define MOLEMOLE_MONOUIMOVER_AWAKE_OFFSET UNITYSDK_OFFSET(0x18D0E490)
#define MOLEMOLE_MONOUIMOVER_DPKKKAKPPCM_OFFSET UNITYSDK_OFFSET(0x18D0E610)
#define MOLEMOLE_MONOUIMOVER_MOVETO_OFFSET UNITYSDK_OFFSET(0x18D0E880)
#define MOLEMOLE_MONOUIMOVER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x18D0E560)
#define MOLEMOLE_MONOUIMOVER_ONMOVEEND_OFFSET UNITYSDK_OFFSET(0x18D0E8E0)
#define MOLEMOLE_MONOUIMOVER_STOPMOVE_OFFSET UNITYSDK_OFFSET(0x18D0E980)
#define MOLEMOLE_MONOUIMOVER_UPDATE_OFFSET UNITYSDK_OFFSET(0x18D0E5B0)
#define MOLEMOLE_MONOUIMOVER__CTOR_OFFSET UNITYSDK_OFFSET(0x18D0E9D0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoUIMover_TypeDefinitionIndex = 41076;

	class MonoUIMover : public ::UnityEngine::MonoBehaviour
	{
	public:
		::EKLMBCJDHPE moveType; // 0x18
		::System::Int32 speed; // 0x1C
		::CDCCGNNHBNP IFOKAJMFECP; // 0x20
		::UnityEngine::Vector2 HGMMNPPMODF; // 0x24
		::System::Byte _padding0[0x4];
		::System::Action* HLOINEHNLGL; // 0x30
		::UnityEngine::RectTransform* HPKHLEFEFDB; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIMOVER__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIMOVER_AWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIMOVER_ONDESTROY_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIMOVER_UPDATE_OFFSET))(this);
		}

		::System::Void MoveTo(::UnityEngine::Vector2 DPMGKOELAAK, ::System::Action* PLKLDCKINMA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIMOVER_MOVETO_OFFSET))(this, DPMGKOELAAK, PLKLDCKINMA);
		}

		::System::Void OnMoveEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIMOVER_ONMOVEEND_OFFSET))(this);
		}

		::System::Void StopMove()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIMOVER_STOPMOVE_OFFSET))(this);
		}

		::System::Void DPKKKAKPPCM(::System::Single HILCHFMJCHO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIMOVER_DPKKKAKPPCM_OFFSET))(this, HILCHFMJCHO);
		}
	};
}
