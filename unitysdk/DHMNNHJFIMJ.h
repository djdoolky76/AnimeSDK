#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"

class KLAALPHACFG;
class MPDFKFGLILC_GFBIHFLPHLK;
class PFBJFJJLPBO;
class PILKDJCIGDL;

#define DHMNNHJFIMJ_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x196473F0)
#define DHMNNHJFIMJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x196473B0)

inline static constexpr unsigned int DHMNNHJFIMJ_TypeDefinitionIndex = 78132;

class DHMNNHJFIMJ : public ::System::Object
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_NHLIECCIBND()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(DHMNNHJFIMJ_TypeDefinitionIndex)->GetStaticField(0x12C30);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DHMNNHJFIMJ__CCTOR_OFFSET))();
	}

	static ::PFBJFJJLPBO* AOMOFJPKLFK(::MPDFKFGLILC_GFBIHFLPHLK* PHHDCIKMJBO, ::System::Boolean BLOLHAKOICN, ::PILKDJCIGDL* OGJMOIOCKEF, ::KLAALPHACFG* DELMLNLEEFC)
	{
		return ((::PFBJFJJLPBO*(*)(::MPDFKFGLILC_GFBIHFLPHLK*, ::System::Boolean, ::PILKDJCIGDL*, ::KLAALPHACFG*))((::PBYTE)hIl2Cpp + DHMNNHJFIMJ_AOMOFJPKLFK_OFFSET))(PHHDCIKMJBO, BLOLHAKOICN, OGJMOIOCKEF, DELMLNLEEFC);
	}
};
