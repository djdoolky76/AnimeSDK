#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/KLFNKCNLOLO.h"

#define NPPKNJJPLNP_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x71FEE0)
#define NPPKNJJPLNP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x71FF40)
#define NPPKNJJPLNP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71FE70)
#define NPPKNJJPLNP__CTOR_2_OFFSET UNITYSDK_OFFSET(0x71FEB0)
#define NPPKNJJPLNP__CTOR_OFFSET UNITYSDK_OFFSET(0x71FE30)

inline static constexpr unsigned int NPPKNJJPLNP_TypeDefinitionIndex = 52534;

struct alignas(4) NPPKNJJPLNP
{
	::System::UInt32 PCNJFPDNALP; // 0x10
	::UnityEngine::Vector3 FAMHCMKDHNF; // 0x14
	::System::Single CBDOOIPAHBI; // 0x20
	::System::Boolean CGNMKNBHGIO; // 0x24

	::System::Void _ctor(::System::UInt32 PCNJFPDNALP, ::KLFNKCNLOLO CELMIGILBKF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::KLFNKCNLOLO))((::PBYTE)hIl2Cpp + NPPKNJJPLNP__CTOR_OFFSET))(this, PCNJFPDNALP, CELMIGILBKF);
	}

	::System::Void _ctor_1(::System::UInt32 PCNJFPDNALP, ::UnityEngine::Vector3 FAMHCMKDHNF, ::System::Single CBDOOIPAHBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + NPPKNJJPLNP__CTOR_1_OFFSET))(this, PCNJFPDNALP, FAMHCMKDHNF, CBDOOIPAHBI);
	}

	::System::Void _ctor_2(::UnityEngine::Vector3 FAMHCMKDHNF, ::System::Single CBDOOIPAHBI, ::System::Boolean DDPAIFFMLHM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + NPPKNJJPLNP__CTOR_2_OFFSET))(this, FAMHCMKDHNF, CBDOOIPAHBI, DDPAIFFMLHM);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPKNJJPLNP_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPKNJJPLNP_MJPNJNDNLIE_OFFSET))(this);
	}
};
