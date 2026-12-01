#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"

class ANHBFAODIBF;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System { class Exception; }

#define FFKMBCBNBLM_CMCBBHIALHN_OFFSET UNITYSDK_OFFSET(0x17EC0AD0)
#define FFKMBCBNBLM_DJFLCIFKADJ_OFFSET UNITYSDK_OFFSET(0x17EC09D0)
#define FFKMBCBNBLM_DKLIPFHKHEC_OFFSET UNITYSDK_OFFSET(0x17EC0970)
#define FFKMBCBNBLM_EMLBBNIOJDH_OFFSET UNITYSDK_OFFSET(0x17EC0B00)
#define FFKMBCBNBLM_OPLGNONFPDM_OFFSET UNITYSDK_OFFSET(0x17EC0900)
#define FFKMBCBNBLM__CTOR_OFFSET UNITYSDK_OFFSET(0x17EC04E0)

inline static constexpr unsigned int FFKMBCBNBLM_TypeDefinitionIndex = 60143;

class FFKMBCBNBLM : public ::System::Object
{
public:
	::ANHBFAODIBF* BEHGAAHOBMK; // 0x10
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* KHOAIIIFBNE; // 0x18

	::System::Void _ctor(::ANHBFAODIBF* DPOMMOJJCCD)
	{
		return ((::System::Void(*)(::PVOID, ::ANHBFAODIBF*))((::PBYTE)hIl2Cpp + FFKMBCBNBLM__CTOR_OFFSET))(this, DPOMMOJJCCD);
	}

	::System::Void DJFLCIFKADJ(::System::Exception* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + FFKMBCBNBLM_DJFLCIFKADJ_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Void OPLGNONFPDM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKMBCBNBLM_OPLGNONFPDM_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask CMCBBHIALHN()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKMBCBNBLM_CMCBBHIALHN_OFFSET))(this);
	}

	::System::Void DKLIPFHKHEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKMBCBNBLM_DKLIPFHKHEC_OFFSET))(this);
	}

	static ::FFKMBCBNBLM* EMLBBNIOJDH(::ANHBFAODIBF* DPOMMOJJCCD)
	{
		return ((::FFKMBCBNBLM*(*)(::ANHBFAODIBF*))((::PBYTE)hIl2Cpp + FFKMBCBNBLM_EMLBBNIOJDH_OFFSET))(DPOMMOJJCCD);
	}
};
