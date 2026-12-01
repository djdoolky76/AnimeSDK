#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"

class KLAALPHACFG;
class MMEPJCFEDEC;
class MPDFKFGLILC_GFBIHFLPHLK;
class PFBJFJJLPBO;
class PILKDJCIGDL;

#define IMAILGDBGKN_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x166F9020)
#define IMAILGDBGKN_LGNHGKMNPOF_OFFSET UNITYSDK_OFFSET(0x166F9130)
#define IMAILGDBGKN__CCTOR_OFFSET UNITYSDK_OFFSET(0x166F8FE0)

inline static constexpr unsigned int IMAILGDBGKN_TypeDefinitionIndex = 53118;

class IMAILGDBGKN : public ::System::Object
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_MCDDPMAEEBJ()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(IMAILGDBGKN_TypeDefinitionIndex)->GetStaticField(0x157F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IMAILGDBGKN__CCTOR_OFFSET))();
	}

	static ::PFBJFJJLPBO* AOMOFJPKLFK(::MPDFKFGLILC_GFBIHFLPHLK* PHHDCIKMJBO, ::PILKDJCIGDL* OGJMOIOCKEF, ::KLAALPHACFG* DELMLNLEEFC)
	{
		return ((::PFBJFJJLPBO*(*)(::MPDFKFGLILC_GFBIHFLPHLK*, ::PILKDJCIGDL*, ::KLAALPHACFG*))((::PBYTE)hIl2Cpp + IMAILGDBGKN_AOMOFJPKLFK_OFFSET))(PHHDCIKMJBO, OGJMOIOCKEF, DELMLNLEEFC);
	}

	static ::MMEPJCFEDEC* LGNHGKMNPOF(::KLAALPHACFG* DELMLNLEEFC, ::MPDFKFGLILC_GFBIHFLPHLK* DBNGJMHKHCE)
	{
		return ((::MMEPJCFEDEC*(*)(::KLAALPHACFG*, ::MPDFKFGLILC_GFBIHFLPHLK*))((::PBYTE)hIl2Cpp + IMAILGDBGKN_LGNHGKMNPOF_OFFSET))(DELMLNLEEFC, DBNGJMHKHCE);
	}
};
