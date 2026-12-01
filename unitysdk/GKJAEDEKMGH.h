#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JLLBDJGOBBJ.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class CHDKMIBIINM;
class CNHFCDBGCON;
class MEILBPKLFHP;

#define GKJAEDEKMGH_GLKLPPKAOEH_OFFSET UNITYSDK_OFFSET(0x145EEB10)
#define GKJAEDEKMGH_IIMIDHKOILP_OFFSET UNITYSDK_OFFSET(0x145EED90)
#define GKJAEDEKMGH_JNDCNMMAMJD_OFFSET UNITYSDK_OFFSET(0x145EEAC0)
#define GKJAEDEKMGH_MJNALEBFPPC_OFFSET UNITYSDK_OFFSET(0x145EEBF0)
#define GKJAEDEKMGH_NCMNCBODIMM_OFFSET UNITYSDK_OFFSET(0x145EECC0)
#define GKJAEDEKMGH__CTOR_OFFSET UNITYSDK_OFFSET(0x145EEE60)

inline static constexpr unsigned int GKJAEDEKMGH_TypeDefinitionIndex = 80637;

class GKJAEDEKMGH : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKJAEDEKMGH__CTOR_OFFSET))(this);
	}

	::System::Void JNDCNMMAMJD(::CNHFCDBGCON* ODKPNDFHNHP)
	{
		return ((::System::Void(*)(::PVOID, ::CNHFCDBGCON*))((::PBYTE)hIl2Cpp + GKJAEDEKMGH_JNDCNMMAMJD_OFFSET))(this, ODKPNDFHNHP);
	}

	::Cysharp::Threading::Tasks::UniTask GLKLPPKAOEH(::MEILBPKLFHP* GIAMGLBBKFC, ::CHDKMIBIINM* FBBPCEFJLMH, ::System::Threading::CancellationToken OOFOCBNMLHG, ::JLLBDJGOBBJ NGAIGHJHEMH)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::MEILBPKLFHP*, ::CHDKMIBIINM*, ::System::Threading::CancellationToken, ::JLLBDJGOBBJ))((::PBYTE)hIl2Cpp + GKJAEDEKMGH_GLKLPPKAOEH_OFFSET))(this, GIAMGLBBKFC, FBBPCEFJLMH, OOFOCBNMLHG, NGAIGHJHEMH);
	}

	::Cysharp::Threading::Tasks::UniTask MJNALEBFPPC(::MEILBPKLFHP* GIAMGLBBKFC, ::CHDKMIBIINM* FBBPCEFJLMH, ::System::Threading::CancellationToken OOFOCBNMLHG, ::JLLBDJGOBBJ NGAIGHJHEMH)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::MEILBPKLFHP*, ::CHDKMIBIINM*, ::System::Threading::CancellationToken, ::JLLBDJGOBBJ))((::PBYTE)hIl2Cpp + GKJAEDEKMGH_MJNALEBFPPC_OFFSET))(this, GIAMGLBBKFC, FBBPCEFJLMH, OOFOCBNMLHG, NGAIGHJHEMH);
	}

	::Cysharp::Threading::Tasks::UniTask NCMNCBODIMM(::MEILBPKLFHP* GIAMGLBBKFC, ::CHDKMIBIINM* FBBPCEFJLMH, ::System::Threading::CancellationToken OOFOCBNMLHG, ::JLLBDJGOBBJ NGAIGHJHEMH)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::MEILBPKLFHP*, ::CHDKMIBIINM*, ::System::Threading::CancellationToken, ::JLLBDJGOBBJ))((::PBYTE)hIl2Cpp + GKJAEDEKMGH_NCMNCBODIMM_OFFSET))(this, GIAMGLBBKFC, FBBPCEFJLMH, OOFOCBNMLHG, NGAIGHJHEMH);
	}

	::Cysharp::Threading::Tasks::UniTask IIMIDHKOILP(::MEILBPKLFHP* GIAMGLBBKFC, ::CHDKMIBIINM* FBBPCEFJLMH, ::System::Threading::CancellationToken OOFOCBNMLHG, ::JLLBDJGOBBJ NGAIGHJHEMH)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::MEILBPKLFHP*, ::CHDKMIBIINM*, ::System::Threading::CancellationToken, ::JLLBDJGOBBJ))((::PBYTE)hIl2Cpp + GKJAEDEKMGH_IIMIDHKOILP_OFFSET))(this, GIAMGLBBKFC, FBBPCEFJLMH, OOFOCBNMLHG, NGAIGHJHEMH);
	}
};
