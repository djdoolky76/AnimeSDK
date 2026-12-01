#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/POELAKLPEEN.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"

class JMKGGGJMFAE;
class KCOECNKGBHI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KCOECNKGBHI_PIMEOEFLGOK_HFKGNGCBGJB_OFFSET UNITYSDK_OFFSET(0x17E5F9F0)
#define KCOECNKGBHI_PIMEOEFLGOK__CTOR_OFFSET UNITYSDK_OFFSET(0x17E5EE30)

inline static constexpr unsigned int KCOECNKGBHI_PIMEOEFLGOK_TypeDefinitionIndex = 79426;

class KCOECNKGBHI_PIMEOEFLGOK : public ::System::Object
{
public:
	::JMKGGGJMFAE* IJBKHKMJHNN; // 0x10
	::KCOECNKGBHI* FNBOEMNMCMG; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* KDIHDJJJCBH; // 0x20
	::System::Threading::CancellationToken HPLJDHIECCI; // 0x28
	::POELAKLPEEN JFOCNGJBBPF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCOECNKGBHI_PIMEOEFLGOK__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask HFKGNGCBGJB()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + KCOECNKGBHI_PIMEOEFLGOK_HFKGNGCBGJB_OFFSET))(this);
	}
};
