#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EGAFOPHOBAN.h"
#include "unitysdk/Foundation/NativeMemoryRequestHandle.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"

namespace Foundation { class NativeMemory; }
namespace Foundation { class NativeMemoryBuilder; }
namespace UnityEngine { class AnimationCurve; }

#define LCNEIONHIFL_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x135DD8A0)
#define LCNEIONHIFL_PBDKKEODFLN_OFFSET UNITYSDK_OFFSET(0x135DE580)

inline static constexpr unsigned int LCNEIONHIFL_TypeDefinitionIndex = 40399;

class LCNEIONHIFL : public ::System::Object
{
public:
	// static const ::System::Int32 ODGGGHBIJPK = 0x0; // 0x0
	// static const ::System::Int32 MLOJCBCHIOH = 0x1; // 0x0
	// static const ::System::Int32 BLBKEDGHADL = 0x2; // 0x0

	static ::EGAFOPHOBAN FCMCFAJKCED(::UnityEngine::AnimationCurve* FMCGPINOEPE, ::Foundation::NativeMemory* MHJNJEMEPHH, ::System::ReadOnlySpan_1_F48FB86071006F3E<::Foundation::NativeMemoryRequestHandle> MDFAPBGMKPJ)
	{
		return ((::EGAFOPHOBAN(*)(::UnityEngine::AnimationCurve*, ::Foundation::NativeMemory*, ::System::ReadOnlySpan_1_F48FB86071006F3E<::Foundation::NativeMemoryRequestHandle>))((::PBYTE)hIl2Cpp + LCNEIONHIFL_FCMCFAJKCED_OFFSET))(FMCGPINOEPE, MHJNJEMEPHH, MDFAPBGMKPJ);
	}

	static ::System::Void PBDKKEODFLN(::UnityEngine::AnimationCurve* FMCGPINOEPE, ::Foundation::NativeMemoryBuilder* BALAADKPHNJ, ::System::Span_1_9011FAD97750D224<::Foundation::NativeMemoryRequestHandle> KFDENPFLIEI)
	{
		return ((::System::Void(*)(::UnityEngine::AnimationCurve*, ::Foundation::NativeMemoryBuilder*, ::System::Span_1_9011FAD97750D224<::Foundation::NativeMemoryRequestHandle>))((::PBYTE)hIl2Cpp + LCNEIONHIFL_PBDKKEODFLN_OFFSET))(FMCGPINOEPE, BALAADKPHNJ, KFDENPFLIEI);
	}
};
