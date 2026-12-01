#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBCJMEJGCKM.h"
#include "unitysdk/GOHLFPLLDHD.h"
#include "unitysdk/NGOMFKJMFGC.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

class NAEMPBOEKMN;
namespace DG::Tweening { class Tween; }
namespace MoleMole { class MonoUIMover; }
namespace UnityEngine { class RectTransform; }

#define MOLEMOLE_MONOUIMOVERMODE_ACNOONOAPHO_OFFSET UNITYSDK_OFFSET(0x12AC52C0)
#define MOLEMOLE_MONOUIMOVERMODE_AWAKE_OFFSET UNITYSDK_OFFSET(0x12AC4A60)
#define MOLEMOLE_MONOUIMOVERMODE_BDKFBFBMGKH_OFFSET UNITYSDK_OFFSET(0x12AC4F50)
#define MOLEMOLE_MONOUIMOVERMODE_CLEARHANDLER_OFFSET UNITYSDK_OFFSET(0x12AC4E80)
#define MOLEMOLE_MONOUIMOVERMODE_DIJDJLNBAIG_OFFSET UNITYSDK_OFFSET(0x12AC5330)
#define MOLEMOLE_MONOUIMOVERMODE_IAHBIMOHIFB_OFFSET UNITYSDK_OFFSET(0x12AC5560)
#define MOLEMOLE_MONOUIMOVERMODE_KLIDJBAOAEJ_OFFSET UNITYSDK_OFFSET(0x12AC4BF0)
#define MOLEMOLE_MONOUIMOVERMODE_LGBGPLPOOCG_OFFSET UNITYSDK_OFFSET(0x12AC56D0)
#define MOLEMOLE_MONOUIMOVERMODE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x12AC4C40)
#define MOLEMOLE_MONOUIMOVERMODE_SETMOVETYPE_OFFSET UNITYSDK_OFFSET(0x12AC4D60)
#define MOLEMOLE_MONOUIMOVERMODE_SETPINGPONGTYPE_OFFSET UNITYSDK_OFFSET(0x12AC4DF0)
#define MOLEMOLE_MONOUIMOVERMODE_STOPMOVE_OFFSET UNITYSDK_OFFSET(0x12AC4CA0)
#define MOLEMOLE_MONOUIMOVERMODE__CTOR_OFFSET UNITYSDK_OFFSET(0x12AC4EE0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoUIMoverMode_TypeDefinitionIndex = 49506;

	class MonoUIMoverMode : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::RectTransform* moveArea; // 0x18
		::DBCJMEJGCKM moveMode; // 0x20
		::GOHLFPLLDHD modePingPongDirection; // 0x24
		::NGOMFKJMFGC pingPongTurn; // 0x28
		::System::Single turnTime; // 0x2C
		::UnityEngine::RectTransform* replaceReversalScaleTarget; // 0x30
		::UnityEngine::RectTransform* HPKHLEFEFDB; // 0x38
		::MoleMole::MonoUIMover* MNOHGAOOHIF; // 0x40
		::System::Boolean IDJPOAHMIMP; // 0x48
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector2 ELFCNLPHDGG; // 0x4C
		::UnityEngine::Vector2 PCAOKCOKGFH; // 0x54
		::System::Byte _padding1[0x4];
		::NAEMPBOEKMN* DLDPFIPJMDK; // 0x60
		::DG::Tweening::Tween* MHPNALFAKLC; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIMOVERMODE__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIMOVERMODE_AWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIMOVERMODE_ONDESTROY_OFFSET))(this);
		}

		::System::Void SetMoveType(::DBCJMEJGCKM BICBLNELMFD)
		{
			return ((::System::Void(*)(::PVOID, ::DBCJMEJGCKM))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIMOVERMODE_SETMOVETYPE_OFFSET))(this, BICBLNELMFD);
		}

		::System::Void SetPingPongType(::GOHLFPLLDHD NOGPJBAJGLH)
		{
			return ((::System::Void(*)(::PVOID, ::GOHLFPLLDHD))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIMOVERMODE_SETPINGPONGTYPE_OFFSET))(this, NOGPJBAJGLH);
		}

		::System::Void StopMove()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIMOVERMODE_STOPMOVE_OFFSET))(this);
		}

		::System::Void ClearHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIMOVERMODE_CLEARHANDLER_OFFSET))(this);
		}

		::System::Void BDKFBFBMGKH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIMOVERMODE_BDKFBFBMGKH_OFFSET))(this);
		}

		::System::Void DIJDJLNBAIG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIMOVERMODE_DIJDJLNBAIG_OFFSET))(this);
		}

		::System::Void ACNOONOAPHO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIMOVERMODE_ACNOONOAPHO_OFFSET))(this);
		}

		::System::Void IAHBIMOHIFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIMOVERMODE_IAHBIMOHIFB_OFFSET))(this);
		}

		::System::Void LGBGPLPOOCG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIMOVERMODE_LGBGPLPOOCG_OFFSET))(this);
		}

		::System::Void KLIDJBAOAEJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIMOVERMODE_KLIDJBAOAEJ_OFFSET))(this);
		}
	};
}
