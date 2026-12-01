#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJCALJFADBF.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NAKBMNEBOEM;
namespace MoleMole { class AreaCategoryInOutSubsystem; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define GBFFFJENDBC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14079680)
#define GBFFFJENDBC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1407A350)
#define GBFFFJENDBC_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x14079960)
#define GBFFFJENDBC_LLOKIKMIKLH_OFFSET UNITYSDK_OFFSET(0x1407A120)
#define GBFFFJENDBC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x140798F0)
#define GBFFFJENDBC__CTOR_OFFSET UNITYSDK_OFFSET(0x14079EE0)

inline static constexpr unsigned int GBFFFJENDBC_TypeDefinitionIndex = 94867;

class GBFFFJENDBC : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x28
	::NAKBMNEBOEM* MHJDMJCHCHE; // 0x30
	::NAKBMNEBOEM* ADFDCJJNPFP; // 0x38
	::PALBHFKANAL_1<::System::Int32>* OLLJHPFLMJL; // 0x40
	::KELKHOPINGK_1<::System::String*>* HPOGBHEKMEI; // 0x48
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::String*>*>* CPIBHHHELFB; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBFFFJENDBC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBFFFJENDBC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GBFFFJENDBC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::Cysharp::Threading::Tasks::UniTask LLOKIKMIKLH(::MoleMole::AreaCategoryInOutSubsystem* PHAGCEEKFIO, ::BJCALJFADBF PGGMIPKMPDL, ::UnityEngine::Vector3 FAMHCMKDHNF, ::EFOGHJBMEJN HNNJPHOPONN, ::EFOGHJBMEJN KNEEELDLEGM, ::System::Int32 EEGEMHECJDP, ::System::Int32 DHIIJAFKPGB)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::MoleMole::AreaCategoryInOutSubsystem*, ::BJCALJFADBF, ::UnityEngine::Vector3, ::EFOGHJBMEJN, ::EFOGHJBMEJN, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GBFFFJENDBC_LLOKIKMIKLH_OFFSET))(this, PHAGCEEKFIO, PGGMIPKMPDL, FAMHCMKDHNF, HNNJPHOPONN, KNEEELDLEGM, EEGEMHECJDP, DHIIJAFKPGB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBFFFJENDBC_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GBFFFJENDBC_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
