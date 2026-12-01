#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define LPJFGKLDJCN_HMEHDBKLDFO_OFFSET UNITYSDK_OFFSET(0x1AFE2690)
#define LPJFGKLDJCN_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1AFE2610)
#define LPJFGKLDJCN_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1AFE25A0)
#define LPJFGKLDJCN_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1AFE2800)
#define LPJFGKLDJCN__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFE2590)

inline static constexpr unsigned int LPJFGKLDJCN_TypeDefinitionIndex = 81742;

class LPJFGKLDJCN : public ::System::Object
{
public:
	::UnityEngine::GameObject* FAPKMJFCBGM; // 0x10
	::System::Single JNEEDNNAOCG; // 0x18
	::System::Single JCNPBHNNIJB; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPJFGKLDJCN__CTOR_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LPJFGKLDJCN_LNGEAACMLEP_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void KBMCCJFGBFI(::UnityEngine::GameObject* AENKGJDGGCL, ::System::Single DNHCCJCKOOH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Single))((::PBYTE)hIl2Cpp + LPJFGKLDJCN_KBMCCJFGBFI_OFFSET))(this, AENKGJDGGCL, DNHCCJCKOOH);
	}

	::System::Boolean HMEHDBKLDFO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPJFGKLDJCN_HMEHDBKLDFO_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPJFGKLDJCN_OCBKAGJIFII_OFFSET))(this);
	}
};
