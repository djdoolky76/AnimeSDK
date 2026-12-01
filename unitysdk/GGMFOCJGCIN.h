#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"

class FBHGBBPGIDE;
namespace UnityEngine { class Sprite; }

#define GGMFOCJGCIN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x117003D0)
#define GGMFOCJGCIN_FBIMPFKGOPA_OFFSET UNITYSDK_OFFSET(0x11700910)
#define GGMFOCJGCIN_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x11700920)
#define GGMFOCJGCIN_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x117005F0)
#define GGMFOCJGCIN_HOIINGJMOFJ_OFFSET UNITYSDK_OFFSET(0x117005E0)
#define GGMFOCJGCIN_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x11700420)
#define GGMFOCJGCIN__CTOR_OFFSET UNITYSDK_OFFSET(0x117003C0)

inline static constexpr unsigned int GGMFOCJGCIN_TypeDefinitionIndex = 80345;

class GGMFOCJGCIN : public ::System::Object
{
public:
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x10
	::Foundation::AssetRequestHandle EJEOINNDPAK; // 0x18
	::System::UInt64 _IJJCLHEDPGI_k__BackingField; // 0x38

	::System::Void _ctor(::FBHGBBPGIDE* PIMANALKLIF)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + GGMFOCJGCIN__CTOR_OFFSET))(this, PIMANALKLIF);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGMFOCJGCIN_DISPOSE_OFFSET))(this);
	}

	::System::Void HOIINGJMOFJ(::System::UInt64 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + GGMFOCJGCIN_HOIINGJMOFJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGMFOCJGCIN_HGIACFPEPKO_OFFSET))(this);
	}

	::System::UInt64 FBIMPFKGOPA()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + GGMFOCJGCIN_FBIMPFKGOPA_OFFSET))(this);
	}

	::System::Void FHCPOAENJDB(::Foundation::AssetRequestHandle GLOKBHBFPLB, ::UnityEngine::Sprite* EFFOHAHDIFI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetRequestHandle, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + GGMFOCJGCIN_FHCPOAENJDB_OFFSET))(this, GLOKBHBFPLB, EFFOHAHDIFI);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGMFOCJGCIN_OCBKAGJIFII_OFFSET))(this);
	}
};
