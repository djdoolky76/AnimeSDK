#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JLLBDJGOBBJ.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class CNHFCDBGCON;
class HNMMKAAKIHB;
class NBDCABCLGKD;

#define GFENJFGGOGA_CPBKHEIBNFC_OFFSET UNITYSDK_OFFSET(0x12D92370)
#define GFENJFGGOGA_DMLOCAMNNOC_OFFSET UNITYSDK_OFFSET(0x12D92280)
#define GFENJFGGOGA_GLKLPPKAOEH_OFFSET UNITYSDK_OFFSET(0x12D91E30)
#define GFENJFGGOGA_IIMIDHKOILP_OFFSET UNITYSDK_OFFSET(0x12D92980)
#define GFENJFGGOGA_JNDCNMMAMJD_OFFSET UNITYSDK_OFFSET(0x12D91DE0)
#define GFENJFGGOGA_MHCPIBEMKGO_OFFSET UNITYSDK_OFFSET(0x12D92540)
#define GFENJFGGOGA_MJNALEBFPPC_OFFSET UNITYSDK_OFFSET(0x12D920B0)
#define GFENJFGGOGA_NCMNCBODIMM_OFFSET UNITYSDK_OFFSET(0x12D92400)
#define GFENJFGGOGA_OLNPAGCIFHE_OFFSET UNITYSDK_OFFSET(0x12D927B0)
#define GFENJFGGOGA__CTOR_OFFSET UNITYSDK_OFFSET(0x12D92A50)

inline static constexpr unsigned int GFENJFGGOGA_TypeDefinitionIndex = 56456;

class GFENJFGGOGA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFENJFGGOGA__CTOR_OFFSET))(this);
	}

	::System::Void JNDCNMMAMJD(::CNHFCDBGCON* ODKPNDFHNHP)
	{
		return ((::System::Void(*)(::PVOID, ::CNHFCDBGCON*))((::PBYTE)hIl2Cpp + GFENJFGGOGA_JNDCNMMAMJD_OFFSET))(this, ODKPNDFHNHP);
	}

	::Cysharp::Threading::Tasks::UniTask GLKLPPKAOEH(::HNMMKAAKIHB* GIAMGLBBKFC, ::NBDCABCLGKD* FBBPCEFJLMH, ::System::Threading::CancellationToken OOFOCBNMLHG, ::JLLBDJGOBBJ NGAIGHJHEMH)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::HNMMKAAKIHB*, ::NBDCABCLGKD*, ::System::Threading::CancellationToken, ::JLLBDJGOBBJ))((::PBYTE)hIl2Cpp + GFENJFGGOGA_GLKLPPKAOEH_OFFSET))(this, GIAMGLBBKFC, FBBPCEFJLMH, OOFOCBNMLHG, NGAIGHJHEMH);
	}

	::Cysharp::Threading::Tasks::UniTask MJNALEBFPPC(::HNMMKAAKIHB* GIAMGLBBKFC, ::NBDCABCLGKD* FBBPCEFJLMH, ::System::Threading::CancellationToken OOFOCBNMLHG, ::JLLBDJGOBBJ NGAIGHJHEMH)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::HNMMKAAKIHB*, ::NBDCABCLGKD*, ::System::Threading::CancellationToken, ::JLLBDJGOBBJ))((::PBYTE)hIl2Cpp + GFENJFGGOGA_MJNALEBFPPC_OFFSET))(this, GIAMGLBBKFC, FBBPCEFJLMH, OOFOCBNMLHG, NGAIGHJHEMH);
	}

	::Cysharp::Threading::Tasks::UniTask NCMNCBODIMM(::HNMMKAAKIHB* GIAMGLBBKFC, ::NBDCABCLGKD* FBBPCEFJLMH, ::System::Threading::CancellationToken OOFOCBNMLHG, ::JLLBDJGOBBJ NGAIGHJHEMH)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::HNMMKAAKIHB*, ::NBDCABCLGKD*, ::System::Threading::CancellationToken, ::JLLBDJGOBBJ))((::PBYTE)hIl2Cpp + GFENJFGGOGA_NCMNCBODIMM_OFFSET))(this, GIAMGLBBKFC, FBBPCEFJLMH, OOFOCBNMLHG, NGAIGHJHEMH);
	}

	::Cysharp::Threading::Tasks::UniTask IIMIDHKOILP(::HNMMKAAKIHB* GIAMGLBBKFC, ::NBDCABCLGKD* FBBPCEFJLMH, ::System::Threading::CancellationToken OOFOCBNMLHG, ::JLLBDJGOBBJ NGAIGHJHEMH)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::HNMMKAAKIHB*, ::NBDCABCLGKD*, ::System::Threading::CancellationToken, ::JLLBDJGOBBJ))((::PBYTE)hIl2Cpp + GFENJFGGOGA_IIMIDHKOILP_OFFSET))(this, GIAMGLBBKFC, FBBPCEFJLMH, OOFOCBNMLHG, NGAIGHJHEMH);
	}

	static ::System::Void OLNPAGCIFHE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GFENJFGGOGA_OLNPAGCIFHE_OFFSET))();
	}

	static ::System::Void MHCPIBEMKGO()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GFENJFGGOGA_MHCPIBEMKGO_OFFSET))();
	}

	static ::System::Void DMLOCAMNNOC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GFENJFGGOGA_DMLOCAMNNOC_OFFSET))();
	}

	static ::Cysharp::Threading::Tasks::UniTask CPBKHEIBNFC()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)())((::PBYTE)hIl2Cpp + GFENJFGGOGA_CPBKHEIBNFC_OFFSET))();
	}
};
