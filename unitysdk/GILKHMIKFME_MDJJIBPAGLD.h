#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/AsyncGPUReadbackRequest.h"

class GILKHMIKFME_PHBFMMPCODD;

#define GILKHMIKFME_MDJJIBPAGLD_BCJDIKDHOIL_OFFSET UNITYSDK_OFFSET(0x13013AB0)
#define GILKHMIKFME_MDJJIBPAGLD_OHLNGHCJMAB_OFFSET UNITYSDK_OFFSET(0x130138A0)
#define GILKHMIKFME_MDJJIBPAGLD__CTOR_OFFSET UNITYSDK_OFFSET(0x13013890)

inline static constexpr unsigned int GILKHMIKFME_MDJJIBPAGLD_TypeDefinitionIndex = 48034;

class GILKHMIKFME_MDJJIBPAGLD : public ::System::Object
{
public:
	::GILKHMIKFME_PHBFMMPCODD* JOKIHLJDNPP; // 0x10
	::System::Boolean GDDKKJOFBAP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILKHMIKFME_MDJJIBPAGLD__CTOR_OFFSET))(this);
	}

	::System::Void OHLNGHCJMAB(::UnityEngine::Rendering::AsyncGPUReadbackRequest BKEJKCDFKHE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::AsyncGPUReadbackRequest))((::PBYTE)hIl2Cpp + GILKHMIKFME_MDJJIBPAGLD_OHLNGHCJMAB_OFFSET))(this, BKEJKCDFKHE);
	}

	::System::Boolean BCJDIKDHOIL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GILKHMIKFME_MDJJIBPAGLD_BCJDIKDHOIL_OFFSET))(this);
	}
};
