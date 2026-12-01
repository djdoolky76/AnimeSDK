#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System { class Action; }

#define GLHMDOKNFEJ_BANJCLHGHKA_OFFSET UNITYSDK_OFFSET(0x15FCDFF0)
#define GLHMDOKNFEJ_CPLDIKGNPNI_OFFSET UNITYSDK_OFFSET(0x15FCDE20)
#define GLHMDOKNFEJ_FOGCMHOBDMI_OFFSET UNITYSDK_OFFSET(0x15FCDC30)
#define GLHMDOKNFEJ_HDLJKFPELKM_OFFSET UNITYSDK_OFFSET(0x15FCD8C0)
#define GLHMDOKNFEJ_KCGACGKGNAD_OFFSET UNITYSDK_OFFSET(0x15FCD0F0)
#define GLHMDOKNFEJ_KJEJPPBHEAP_OFFSET UNITYSDK_OFFSET(0x15FCD190)
#define GLHMDOKNFEJ_LFBPBOMEEAA_OFFSET UNITYSDK_OFFSET(0x15FCDDA0)

inline static constexpr unsigned int GLHMDOKNFEJ_TypeDefinitionIndex = 84249;

class GLHMDOKNFEJ : public ::System::Object
{
public:
	static ::Cysharp::Threading::Tasks::UniTask KCGACGKGNAD(::System::Threading::CancellationToken HPLJDHIECCI)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + GLHMDOKNFEJ_KCGACGKGNAD_OFFSET))(HPLJDHIECCI);
	}

	static ::System::Void KJEJPPBHEAP(::System::Int32 IGEOBFHKBFA, ::System::Action* BPACKPGOEFH, ::System::Action* DBKBNDDJKJF)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + GLHMDOKNFEJ_KJEJPPBHEAP_OFFSET))(IGEOBFHKBFA, BPACKPGOEFH, DBKBNDDJKJF);
	}

	static ::System::Void HDLJKFPELKM()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GLHMDOKNFEJ_HDLJKFPELKM_OFFSET))();
	}

	static ::System::Void FOGCMHOBDMI(::System::Action* BPACKPGOEFH, ::System::Action* DBKBNDDJKJF)
	{
		return ((::System::Void(*)(::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + GLHMDOKNFEJ_FOGCMHOBDMI_OFFSET))(BPACKPGOEFH, DBKBNDDJKJF);
	}

	static ::System::Void CPLDIKGNPNI(::System::Action* BPACKPGOEFH, ::System::Action* DBKBNDDJKJF)
	{
		return ((::System::Void(*)(::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + GLHMDOKNFEJ_CPLDIKGNPNI_OFFSET))(BPACKPGOEFH, DBKBNDDJKJF);
	}

	static ::System::Void LFBPBOMEEAA(::System::Int32 MONBNCIGGFG)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + GLHMDOKNFEJ_LFBPBOMEEAA_OFFSET))(MONBNCIGGFG);
	}

	static ::System::Void BANJCLHGHKA(::System::Action* BPACKPGOEFH, ::System::Action* DBKBNDDJKJF, ::System::Boolean ECDDHFPBJBI)
	{
		return ((::System::Void(*)(::System::Action*, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + GLHMDOKNFEJ_BANJCLHGHKA_OFFSET))(BPACKPGOEFH, DBKBNDDJKJF, ECDDHFPBJBI);
	}
};
