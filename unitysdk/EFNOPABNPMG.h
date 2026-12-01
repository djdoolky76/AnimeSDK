#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"

class OIONIKHIAAL;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System { class Exception; }

#define EFNOPABNPMG_CMCBBHIALHN_OFFSET UNITYSDK_OFFSET(0x16D3C4D0)
#define EFNOPABNPMG_DJFLCIFKADJ_OFFSET UNITYSDK_OFFSET(0x16D3C5A0)
#define EFNOPABNPMG_DKLIPFHKHEC_OFFSET UNITYSDK_OFFSET(0x16D3C470)
#define EFNOPABNPMG_EMLBBNIOJDH_OFFSET UNITYSDK_OFFSET(0x16D3C500)
#define EFNOPABNPMG_OPLGNONFPDM_OFFSET UNITYSDK_OFFSET(0x16D3C400)
#define EFNOPABNPMG__CTOR_OFFSET UNITYSDK_OFFSET(0x16D3C150)

inline static constexpr unsigned int EFNOPABNPMG_TypeDefinitionIndex = 85793;

class EFNOPABNPMG : public ::System::Object
{
public:
	::OIONIKHIAAL* KFPNNFILOLC; // 0x10
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* KHOAIIIFBNE; // 0x18

	::System::Void _ctor(::OIONIKHIAAL* JMKPMACHBDD)
	{
		return ((::System::Void(*)(::PVOID, ::OIONIKHIAAL*))((::PBYTE)hIl2Cpp + EFNOPABNPMG__CTOR_OFFSET))(this, JMKPMACHBDD);
	}

	::System::Void DKLIPFHKHEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFNOPABNPMG_DKLIPFHKHEC_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask CMCBBHIALHN()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + EFNOPABNPMG_CMCBBHIALHN_OFFSET))(this);
	}

	::System::Void OPLGNONFPDM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFNOPABNPMG_OPLGNONFPDM_OFFSET))(this);
	}

	static ::EFNOPABNPMG* EMLBBNIOJDH(::OIONIKHIAAL* JMKPMACHBDD)
	{
		return ((::EFNOPABNPMG*(*)(::OIONIKHIAAL*))((::PBYTE)hIl2Cpp + EFNOPABNPMG_EMLBBNIOJDH_OFFSET))(JMKPMACHBDD);
	}

	::System::Void DJFLCIFKADJ(::System::Exception* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + EFNOPABNPMG_DJFLCIFKADJ_OFFSET))(this, MGGDCJKMBEP);
	}
};
