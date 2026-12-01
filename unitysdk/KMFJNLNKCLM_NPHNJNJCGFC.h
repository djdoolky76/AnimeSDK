#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

class LPGMMJKJPBB;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }

#define KMFJNLNKCLM_NPHNJNJCGFC_DNCGGNBCPPL_OFFSET UNITYSDK_OFFSET(0x135D0860)
#define KMFJNLNKCLM_NPHNJNJCGFC__CTOR_OFFSET UNITYSDK_OFFSET(0x135D0850)

inline static constexpr unsigned int KMFJNLNKCLM_NPHNJNJCGFC_TypeDefinitionIndex = 64750;

class KMFJNLNKCLM_NPHNJNJCGFC : public ::System::Object
{
public:
	::LPGMMJKJPBB* OGJMOIOCKEF; // 0x10
	::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* AKPJKDIEIPJ; // 0x18
	::System::Func_1<::System::Boolean>* NMKCKKPFODK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMFJNLNKCLM_NPHNJNJCGFC__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask DNCGGNBCPPL(::System::Threading::CancellationToken HPLJDHIECCI)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + KMFJNLNKCLM_NPHNJNJCGFC_DNCGGNBCPPL_OFFSET))(this, HPLJDHIECCI);
	}
};
