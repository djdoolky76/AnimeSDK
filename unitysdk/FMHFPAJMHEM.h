#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class FMHFPAJMHEM_KJGECBICENM;
class KMMLNOFPEHH;
class LPGMMJKJPBB;
class MPDFKFGLILC_GFBIHFLPHLK;
class NCKJIGLPMOH;
class PILKDJCIGDL;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }

#define FMHFPAJMHEM_BKKEEMIIGCB_OFFSET UNITYSDK_OFFSET(0x16752890)
#define FMHFPAJMHEM_DMHKAOOPBBG_OFFSET UNITYSDK_OFFSET(0x167521D0)
#define FMHFPAJMHEM_GEGCLDEICNA_OFFSET UNITYSDK_OFFSET(0x16752B60)
#define FMHFPAJMHEM_HEHHGKKHGHA_OFFSET UNITYSDK_OFFSET(0x16752410)
#define FMHFPAJMHEM_KCGKPFMDEFG_OFFSET UNITYSDK_OFFSET(0x167520C0)
#define FMHFPAJMHEM_PGFMLNJFHLJ_OFFSET UNITYSDK_OFFSET(0x167529A0)
#define FMHFPAJMHEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x16752050)

inline static constexpr unsigned int FMHFPAJMHEM_TypeDefinitionIndex = 81575;

class FMHFPAJMHEM : public ::System::Object
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_PKJNJANGECE()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FMHFPAJMHEM_TypeDefinitionIndex)->GetStaticField(0xEC60);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_FNOFGIBBGFM()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FMHFPAJMHEM_TypeDefinitionIndex)->GetStaticField(0xEC68);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_LAGBCCCOHIF()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FMHFPAJMHEM_TypeDefinitionIndex)->GetStaticField(0xEC70);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FMHFPAJMHEM__CCTOR_OFFSET))();
	}

	static ::System::Void KCGKPFMDEFG(::LPGMMJKJPBB* CEOHNFKHJAF, ::System::Action* DJLCKCIDLIF)
	{
		return ((::System::Void(*)(::LPGMMJKJPBB*, ::System::Action*))((::PBYTE)hIl2Cpp + FMHFPAJMHEM_KCGKPFMDEFG_OFFSET))(CEOHNFKHJAF, DJLCKCIDLIF);
	}

	static ::System::Void DMHKAOOPBBG(::System::String* NEMKIJAJPDC, ::System::Func_1<::System::Boolean>* NMKCKKPFODK, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* AKPJKDIEIPJ)
	{
		return ((::System::Void(*)(::System::String*, ::System::Func_1<::System::Boolean>*, ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>*))((::PBYTE)hIl2Cpp + FMHFPAJMHEM_DMHKAOOPBBG_OFFSET))(NEMKIJAJPDC, NMKCKKPFODK, AKPJKDIEIPJ);
	}

	static ::System::Void HEHHGKKHGHA(::NCKJIGLPMOH* GGLLCCFPOIF, ::System::Action* CCKPDMOLHIJ, ::System::Action* PJPBJPPNMGF)
	{
		return ((::System::Void(*)(::NCKJIGLPMOH*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + FMHFPAJMHEM_HEHHGKKHGHA_OFFSET))(GGLLCCFPOIF, CCKPDMOLHIJ, PJPBJPPNMGF);
	}

	static ::System::Void BKKEEMIIGCB(::PILKDJCIGDL* DHODFNFNBND, ::MPDFKFGLILC_GFBIHFLPHLK* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PILKDJCIGDL*, ::MPDFKFGLILC_GFBIHFLPHLK*))((::PBYTE)hIl2Cpp + FMHFPAJMHEM_BKKEEMIIGCB_OFFSET))(DHODFNFNBND, PHHDCIKMJBO);
	}

	static ::PILKDJCIGDL* PGFMLNJFHLJ(::NCKJIGLPMOH* GGLLCCFPOIF, ::KMMLNOFPEHH* GCLBGEIACFA, ::FMHFPAJMHEM_KJGECBICENM* AEGMKJMKPKM)
	{
		return ((::PILKDJCIGDL*(*)(::NCKJIGLPMOH*, ::KMMLNOFPEHH*, ::FMHFPAJMHEM_KJGECBICENM*))((::PBYTE)hIl2Cpp + FMHFPAJMHEM_PGFMLNJFHLJ_OFFSET))(GGLLCCFPOIF, GCLBGEIACFA, AEGMKJMKPKM);
	}

	static ::System::Void GEGCLDEICNA(::LPGMMJKJPBB* CEOHNFKHJAF, ::System::Action* ACLLDFIFDJJ, ::System::Action* KJCLNMIDHKH)
	{
		return ((::System::Void(*)(::LPGMMJKJPBB*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + FMHFPAJMHEM_GEGCLDEICNA_OFFSET))(CEOHNFKHJAF, ACLLDFIFDJJ, KJCLNMIDHKH);
	}
};
