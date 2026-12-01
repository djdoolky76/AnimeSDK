#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }

#define KBMAMFBLCPO_EJEBCOMENFJ_OFFSET UNITYSDK_OFFSET(0x8793F0)
#define KBMAMFBLCPO_NPGJIMDNPPH_OFFSET UNITYSDK_OFFSET(0x8793E0)
#define KBMAMFBLCPO_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x879400)
#define KBMAMFBLCPO_OCNJDAEDAMN_OFFSET UNITYSDK_OFFSET(0x879410)
#define KBMAMFBLCPO__CCTOR_OFFSET UNITYSDK_OFFSET(0x19EF9790)
#define KBMAMFBLCPO__CTOR_OFFSET UNITYSDK_OFFSET(0x879370)

inline static constexpr unsigned int KBMAMFBLCPO_TypeDefinitionIndex = 66483;

struct alignas(8) KBMAMFBLCPO
{
	static ::System::Int32* StaticGet_ABOLGEAAOEP()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(KBMAMFBLCPO_TypeDefinitionIndex)->GetStaticField(0x15840);
	}
	// static const ::System::String* DPGPCFPAMGN; // 0x0
	::UnityEngine::Vector4 PAMEKFGOOCA; // 0x10
	::UnityEngine::MaterialPropertyBlock* LKANMMKJKMI; // 0x20

	::System::Void _ctor(::UnityEngine::Vector4 BLNMFOGGGOP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + KBMAMFBLCPO__CTOR_OFFSET))(this, BLNMFOGGGOP);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KBMAMFBLCPO__CCTOR_OFFSET))();
	}

	::System::Void NPGJIMDNPPH(::UnityEngine::Renderer* IAGGGPHODLN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + KBMAMFBLCPO_NPGJIMDNPPH_OFFSET))(this, IAGGGPHODLN);
	}

	::System::Void EJEBCOMENFJ(::UnityEngine::Renderer* IAGGGPHODLN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + KBMAMFBLCPO_EJEBCOMENFJ_OFFSET))(this, IAGGGPHODLN);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBMAMFBLCPO_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void OCNJDAEDAMN(::System::Single ODHLMBLDBBM, ::System::Single FNLJCOGAJAH, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KBMAMFBLCPO_OCNJDAEDAMN_OFFSET))(this, ODHLMBLDBBM, FNLJCOGAJAH, JIFKLPMPILA);
	}
};
