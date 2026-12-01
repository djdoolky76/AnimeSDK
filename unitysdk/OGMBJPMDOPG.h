#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFBJFJJLPBO.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class BMAGODKNEFJ;
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }
namespace System { template <typename T> class Func_1; }

#define OGMBJPMDOPG_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x19261930)
#define OGMBJPMDOPG_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x19261230)
#define OGMBJPMDOPG_KKPKBFFNPJB_OFFSET UNITYSDK_OFFSET(0x19261710)
#define OGMBJPMDOPG__CTOR_OFFSET UNITYSDK_OFFSET(0x19261210)

inline static constexpr unsigned int OGMBJPMDOPG_TypeDefinitionIndex = 69203;

class OGMBJPMDOPG : public ::PFBJFJJLPBO
{
public:
	::System::Func_1<::System::Boolean>* GIBBNPGIGCM; // 0x28
	::System::Threading::CancellationToken FPKDFKMGOGB; // 0x30
	::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>* JKEGJGCPPPD; // 0x38

	::System::Void _ctor(::BMAGODKNEFJ* KKCCFIPCJHN, ::System::Func_1<::System::Boolean>* PBPFMBIEPID, ::System::Threading::CancellationToken HPLJDHIECCI)
	{
		return ((::System::Void(*)(::PVOID, ::BMAGODKNEFJ*, ::System::Func_1<::System::Boolean>*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + OGMBJPMDOPG__CTOR_OFFSET))(this, KKCCFIPCJHN, PBPFMBIEPID, HPLJDHIECCI);
	}

	::System::Void KEEAOKKEBJL(::System::Boolean COLJPCGKKPJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OGMBJPMDOPG_KEEAOKKEBJL_OFFSET))(this, COLJPCGKKPJ);
	}

	::System::Void KKPKBFFNPJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGMBJPMDOPG_KKPKBFFNPJB_OFFSET))(this);
	}

	::System::Void EGBEGGHMKPA(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OGMBJPMDOPG_EGBEGGHMKPA_OFFSET))(this, JHCNJMPAMGC);
	}
};
