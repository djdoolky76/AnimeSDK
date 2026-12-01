#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define KPKLGMDOFOB_FGPGKDHPEFA_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x15873050)
#define KPKLGMDOFOB_FGPGKDHPEFA_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x15873160)
#define KPKLGMDOFOB_FGPGKDHPEFA_OHMAAEGCMOD_OFFSET UNITYSDK_OFFSET(0x15872FF0)
#define KPKLGMDOFOB_FGPGKDHPEFA__CCTOR_OFFSET UNITYSDK_OFFSET(0x15873390)
#define KPKLGMDOFOB_FGPGKDHPEFA__CTOR_OFFSET UNITYSDK_OFFSET(0x15872D20)

inline static constexpr unsigned int KPKLGMDOFOB_FGPGKDHPEFA_TypeDefinitionIndex = 47487;

class KPKLGMDOFOB_FGPGKDHPEFA : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_BDAJOEBIKBB()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(KPKLGMDOFOB_FGPGKDHPEFA_TypeDefinitionIndex)->GetStaticField(0x13AE0);
	}
	::UnityEngine::Transform* JIMDCFBJJMM; // 0x10
	::UnityEngine::Quaternion KEDEMNPLOML; // 0x18
	::UnityEngine::Vector3 FMCLILEJDPD; // 0x28
	::UnityEngine::Quaternion PIDHFIIPDOP; // 0x34

	::System::Void _ctor(::UnityEngine::Vector3 GADFFJJDENA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_FGPGKDHPEFA__CTOR_OFFSET))(this, GADFFJJDENA);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPKLGMDOFOB_FGPGKDHPEFA__CCTOR_OFFSET))();
	}

	::UnityEngine::Vector3 OHMAAEGCMOD()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_FGPGKDHPEFA_OHMAAEGCMOD_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single DDEPEKJADPN, ::UnityEngine::Vector3 FAMHCMKDHNF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_FGPGKDHPEFA_APNOPDLLKKA_OFFSET))(this, DDEPEKJADPN, FAMHCMKDHNF);
	}

	::System::Void MHPACIPADJO(::UnityEngine::Vector3 FAMHCMKDHNF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_FGPGKDHPEFA_MHPACIPADJO_OFFSET))(this, FAMHCMKDHNF);
	}
};
