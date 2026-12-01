#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"

class KOMGLFCPDHK;
class MAJOBMAKCOC;
class PhotoFrame;
namespace MoleMole { class PhotoFrameRender; }
namespace MoleMole { class UIBaseController; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class RenderTexture; }

#define KMALPBNFJCK_DIBGMIPNNNJ_OFFSET UNITYSDK_OFFSET(0x1A6EB5E0)
#define KMALPBNFJCK_NAJEKGGKGHP_OFFSET UNITYSDK_OFFSET(0x1A6EB500)
#define KMALPBNFJCK_NLGOCMBADJD_OFFSET UNITYSDK_OFFSET(0x1A6EB090)
#define KMALPBNFJCK_NOPCKKOHBEL_OFFSET UNITYSDK_OFFSET(0x1A6EB6C0)
#define KMALPBNFJCK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A6EB050)

inline static constexpr unsigned int KMALPBNFJCK_TypeDefinitionIndex = 60442;

class KMALPBNFJCK : public ::System::Object
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_HJLMACADFDN()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(KMALPBNFJCK_TypeDefinitionIndex)->GetStaticField(0x10E50);
	}
	// static const ::System::String* BENAIHMLCOM; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KMALPBNFJCK__CCTOR_OFFSET))();
	}

	static ::System::Void NLGOCMBADJD(::MAJOBMAKCOC*& DFAEJKIBHIJ)
	{
		return ((::System::Void(*)(::MAJOBMAKCOC*&))((::PBYTE)hIl2Cpp + KMALPBNFJCK_NLGOCMBADJD_OFFSET))(DFAEJKIBHIJ);
	}

	static ::Cysharp::Threading::Tasks::UniTask_1<::KOMGLFCPDHK*> NAJEKGGKGHP(::MAJOBMAKCOC* DFAEJKIBHIJ)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::KOMGLFCPDHK*>(*)(::MAJOBMAKCOC*))((::PBYTE)hIl2Cpp + KMALPBNFJCK_NAJEKGGKGHP_OFFSET))(DFAEJKIBHIJ);
	}

	static ::Cysharp::Threading::Tasks::UniTask DIBGMIPNNNJ(::PhotoFrame* CNBBIGFFIFM, ::System::Func_2<::UnityEngine::RenderTexture*, ::Cysharp::Threading::Tasks::UniTask>* CFAFCFCHKJI, ::MoleMole::UIBaseController* KALKEPJLGIN)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PhotoFrame*, ::System::Func_2<::UnityEngine::RenderTexture*, ::Cysharp::Threading::Tasks::UniTask>*, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + KMALPBNFJCK_DIBGMIPNNNJ_OFFSET))(CNBBIGFFIFM, CFAFCFCHKJI, KALKEPJLGIN);
	}

	static ::Cysharp::Threading::Tasks::UniTask_1<::MoleMole::PhotoFrameRender*> NOPCKKOHBEL(::PhotoFrame* CNBBIGFFIFM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::MoleMole::PhotoFrameRender*>(*)(::PhotoFrame*))((::PBYTE)hIl2Cpp + KMALPBNFJCK_NOPCKKOHBEL_OFFSET))(CNBBIGFFIFM);
	}
};
