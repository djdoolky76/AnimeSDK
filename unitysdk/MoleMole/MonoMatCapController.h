#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoMatCapController_OBIDBPNKNBC.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture; }

#define MOLEMOLE_MONOMATCAPCONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0x131B20F0)
#define MOLEMOLE_MONOMATCAPCONTROLLER_FBBFBEAHHKC_OFFSET UNITYSDK_OFFSET(0x131B2F30)
#define MOLEMOLE_MONOMATCAPCONTROLLER_FGPLJGNJGKH_OFFSET UNITYSDK_OFFSET(0x131B2500)
#define MOLEMOLE_MONOMATCAPCONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x131B26D0)
#define MOLEMOLE_MONOMATCAPCONTROLLER_NAFMBBOAMNC_OFFSET UNITYSDK_OFFSET(0x131B30A0)
#define MOLEMOLE_MONOMATCAPCONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x131B2680)
#define MOLEMOLE_MONOMATCAPCONTROLLER_RESET_OFFSET UNITYSDK_OFFSET(0x131B2280)
#define MOLEMOLE_MONOMATCAPCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x131B30D0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoMatCapController_TypeDefinitionIndex = 81835;

	class MonoMatCapController : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Material* DCFFLBMJAOO; // 0x18
		::MoleMole::MonoMatCapController_OBIDBPNKNBC PKKMCCOIGJM; // 0x20
		::System::Single DHJHHGAHCLD; // 0x24
		::UnityEngine::Texture* NGJOAJPKMDL; // 0x28
		::UnityEngine::Texture* KFNCCHIEKKE; // 0x30
		::System::Single NPJBKMFKDKN; // 0x38
		::UnityEngine::Color ONEKEKJOGPL; // 0x3C
		::System::Single KGMCELNJAJD; // 0x4C
		::System::Single CBLDFPFHLOD; // 0x50
		::System::Single ADJGDNLGDNL; // 0x54
		::System::Single NJCHBPBGJHM; // 0x58
		::System::Single BOGAIBGBBJG; // 0x5C
		::System::Single PCGOEGFINGB; // 0x60
		::System::Single FKEEHADFAON; // 0x64
		::UnityEngine::Color OPPBGFMCPPD; // 0x68
		::System::Single PAJOJEHAAFO; // 0x78
		::System::Int32 IFNAKADBDJP; // 0x7C
		::System::Int32 PIEMPJMOJGB; // 0x80
		::System::Int32 HADBOCGOPAD; // 0x84
		::System::Int32 HOBKKMONCOH; // 0x88
		::System::Int32 CEEDFLPDBCB; // 0x8C
		::System::Int32 OPLFHGBCPDO; // 0x90
		::System::Int32 LLOHKJFDMPJ; // 0x94
		::System::Int32 HMMIFEOGPAM; // 0x98
		::System::Int32 CNAIENLAHJI; // 0x9C
		::System::Int32 CKJKABLILAL; // 0xA0
		::System::Int32 NEINNPFOBAE; // 0xA4
		::System::Int32 IPADPDLGNHM; // 0xA8
		::System::Int32 AJKGDKIPJAM; // 0xAC
		::System::Int32 FLHPNHHLOKC; // 0xB0
		::System::Int32 KKJLGAGBKPB; // 0xB4
		::System::Boolean APIMELBHNNG; // 0xB8
		::System::Byte _padding0[0x3];
		::System::Single KMPHANLPJHH; // 0xBC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMATCAPCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMATCAPCONTROLLER_AWAKE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMATCAPCONTROLLER_RESET_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMATCAPCONTROLLER_ONENABLE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMATCAPCONTROLLER_LATEUPDATE_OFFSET))(this);
		}

		::System::Single NAFMBBOAMNC()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMATCAPCONTROLLER_NAFMBBOAMNC_OFFSET))(this);
		}

		::MoleMole::MonoMatCapController_OBIDBPNKNBC FBBFBEAHHKC()
		{
			return ((::MoleMole::MonoMatCapController_OBIDBPNKNBC(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMATCAPCONTROLLER_FBBFBEAHHKC_OFFSET))(this);
		}

		::MoleMole::MonoMatCapController_OBIDBPNKNBC FGPLJGNJGKH(::UnityEngine::Material* HCAFNNCCBEP)
		{
			return ((::MoleMole::MonoMatCapController_OBIDBPNKNBC(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMATCAPCONTROLLER_FGPLJGNJGKH_OFFSET))(this, HCAFNNCCBEP);
		}
	};
}
