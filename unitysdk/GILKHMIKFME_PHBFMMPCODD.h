#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NANANKDHCOB.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class KOMGLFCPDHK;
namespace UnityEngine { class RenderTexture; }

#define GILKHMIKFME_PHBFMMPCODD_CDNGENGNCKD_OFFSET UNITYSDK_OFFSET(0x13A0DCF0)
#define GILKHMIKFME_PHBFMMPCODD_DEBFJNEBDEG_OFFSET UNITYSDK_OFFSET(0x13A0DDB0)
#define GILKHMIKFME_PHBFMMPCODD_MHHIPLLKCMF_OFFSET UNITYSDK_OFFSET(0x13A0DE10)
#define GILKHMIKFME_PHBFMMPCODD_PKGLLCOKFMC_OFFSET UNITYSDK_OFFSET(0x13A0DD50)
#define GILKHMIKFME_PHBFMMPCODD__CTOR_OFFSET UNITYSDK_OFFSET(0x13A0DCE0)

inline static constexpr unsigned int GILKHMIKFME_PHBFMMPCODD_TypeDefinitionIndex = 48039;

class GILKHMIKFME_PHBFMMPCODD : public ::System::Object
{
public:
	::UnityEngine::RenderTexture* JJDCKNKIIBP; // 0x10
	::KOMGLFCPDHK* CDMLPFMDBIG; // 0x18
	::System::Boolean HOKBKMNEEKG; // 0x20
	::System::Byte _padding0[0x3];
	::NANANKDHCOB BGBDONPACJG; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILKHMIKFME_PHBFMMPCODD__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask CDNGENGNCKD(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + GILKHMIKFME_PHBFMMPCODD_CDNGENGNCKD_OFFSET))(this, PJDJEOFHLGM);
	}

	::System::Void PKGLLCOKFMC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILKHMIKFME_PHBFMMPCODD_PKGLLCOKFMC_OFFSET))(this);
	}

	::System::Void DEBFJNEBDEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILKHMIKFME_PHBFMMPCODD_DEBFJNEBDEG_OFFSET))(this);
	}

	::System::Void MHHIPLLKCMF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GILKHMIKFME_PHBFMMPCODD_MHHIPLLKCMF_OFFSET))(this);
	}
};
