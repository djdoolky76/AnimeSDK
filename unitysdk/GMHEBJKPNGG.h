#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/NPJBJDGNDLA.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"

namespace MoleMole { class UICinemaPlayPageController; }
namespace System { class String; }

#define GMHEBJKPNGG_AFDNPDKEBIN_OFFSET UNITYSDK_OFFSET(0x15202180)
#define GMHEBJKPNGG_IEMNPPEJBME_OFFSET UNITYSDK_OFFSET(0x15201DE0)
#define GMHEBJKPNGG_KFKHGFNKIFO_OFFSET UNITYSDK_OFFSET(0x15202370)
#define GMHEBJKPNGG_KJKIKOGJPPK_OFFSET UNITYSDK_OFFSET(0x152022D0)
#define GMHEBJKPNGG_MIJFKNBMGNH_OFFSET UNITYSDK_OFFSET(0x15201FE0)
#define GMHEBJKPNGG_MNMPAHJLCAE_OFFSET UNITYSDK_OFFSET(0x15202110)
#define GMHEBJKPNGG_NHOKLEIOKDC_OFFSET UNITYSDK_OFFSET(0x15201C00)
#define GMHEBJKPNGG__CTOR_OFFSET UNITYSDK_OFFSET(0x15201BF0)

inline static constexpr unsigned int GMHEBJKPNGG_TypeDefinitionIndex = 67254;

class GMHEBJKPNGG : public ::System::Object
{
public:
	::MoleMole::EntityHandle BKPCDAMPGJF; // 0x10
	::MoleMole::UICinemaPlayPageController* JGOGKJBFAFA; // 0x20
	::System::String* ECOMEBOGENA; // 0x28
	::System::Int32 HPCCHEPHLNE; // 0x30
	::System::Int32 PAPJHGKKFGO; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHEBJKPNGG__CTOR_OFFSET))(this);
	}

	::System::Void NHOKLEIOKDC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHEBJKPNGG_NHOKLEIOKDC_OFFSET))(this);
	}

	::System::Void IEMNPPEJBME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHEBJKPNGG_IEMNPPEJBME_OFFSET))(this);
	}

	::System::Void MIJFKNBMGNH(::NPJBJDGNDLA LEGNCMNKCKG)
	{
		return ((::System::Void(*)(::PVOID, ::NPJBJDGNDLA))((::PBYTE)hIl2Cpp + GMHEBJKPNGG_MIJFKNBMGNH_OFFSET))(this, LEGNCMNKCKG);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid MNMPAHJLCAE(::System::String* ALHNFLPLIPB)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GMHEBJKPNGG_MNMPAHJLCAE_OFFSET))(this, ALHNFLPLIPB);
	}

	::System::Void AFDNPDKEBIN(::NPJBJDGNDLA LEGNCMNKCKG, ::System::String* OBNIEHHJDBI)
	{
		return ((::System::Void(*)(::PVOID, ::NPJBJDGNDLA, ::System::String*))((::PBYTE)hIl2Cpp + GMHEBJKPNGG_AFDNPDKEBIN_OFFSET))(this, LEGNCMNKCKG, OBNIEHHJDBI);
	}

	::Cysharp::Threading::Tasks::UniTask KJKIKOGJPPK(::System::Int32 JDCNPAJOFIF)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GMHEBJKPNGG_KJKIKOGJPPK_OFFSET))(this, JDCNPAJOFIF);
	}

	::System::Void KFKHGFNKIFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHEBJKPNGG_KFKHGFNKIFO_OFFSET))(this);
	}
};
