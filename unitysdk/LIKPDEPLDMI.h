#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/EViewObjectComponentFeatureEvent.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class MorphBallBoosterMiddleware; }
namespace System { class EventArgs; }

#define LIKPDEPLDMI_CLFLHPEKMPB_OFFSET UNITYSDK_OFFSET(0x13F44530)
#define LIKPDEPLDMI_DHGHOPNNBIE_OFFSET UNITYSDK_OFFSET(0x13F44110)
#define LIKPDEPLDMI_DKFNPOPAOKO_OFFSET UNITYSDK_OFFSET(0x13F44740)
#define LIKPDEPLDMI_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x13F44340)
#define LIKPDEPLDMI_IAAILKAHLFO_OFFSET UNITYSDK_OFFSET(0x13F439A0)
#define LIKPDEPLDMI_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x13F43D70)
#define LIKPDEPLDMI_JLFEPEKDPDN_OFFSET UNITYSDK_OFFSET(0x13F442E0)
#define LIKPDEPLDMI_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x13F44520)
#define LIKPDEPLDMI_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x13F43950)
#define LIKPDEPLDMI_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x13F43B20)
#define LIKPDEPLDMI_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x13F44100)
#define LIKPDEPLDMI_RECEIVEFEATUREEVENT_OFFSET UNITYSDK_OFFSET(0x13F43CA0)
#define LIKPDEPLDMI__CCTOR_OFFSET UNITYSDK_OFFSET(0x13F43B70)
#define LIKPDEPLDMI__CTOR_OFFSET UNITYSDK_OFFSET(0x13F440C0)

inline static constexpr unsigned int LIKPDEPLDMI_TypeDefinitionIndex = 74148;

class LIKPDEPLDMI
{
public:
	::MoleMole::MorphBallBoosterMiddleware* POCMPABAFNN; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIKPDEPLDMI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIKPDEPLDMI__CTOR_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIKPDEPLDMI_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIKPDEPLDMI_ONRECYCLE_OFFSET))(this);
	}

	::System::Void ReceiveFeatureEvent(::Foundation::ViewObject::EViewObjectComponentFeatureEvent CKIBKCOOHPF, ::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LIKPDEPLDMI_RECEIVEFEATUREEVENT_OFFSET))(this, CKIBKCOOHPF, HICIJLFGCNL);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIKPDEPLDMI_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void DHGHOPNNBIE(::MoleMole::EntityHandle KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + LIKPDEPLDMI_DHGHOPNNBIE_OFFSET))(this, KDGLIEKCDJB);
	}

	::System::Void JLFEPEKDPDN(::Foundation::ViewObject::EViewObjectComponentFeatureEvent JHCNJMPAMGC, ::System::EventArgs* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LIKPDEPLDMI_JLFEPEKDPDN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void JAOHJCHNKDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIKPDEPLDMI_JAOHJCHNKDE_OFFSET))(this);
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIKPDEPLDMI_HGIACFPEPKO_OFFSET))(this);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIKPDEPLDMI_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void CLFLHPEKMPB(::System::Nullable_1<::UnityEngine::Vector3> KJHKOBNFACD, ::System::Nullable_1<::System::Single> EGBNIBFBLNP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::UnityEngine::Vector3>, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + LIKPDEPLDMI_CLFLHPEKMPB_OFFSET))(this, KJHKOBNFACD, EGBNIBFBLNP);
	}

	::MoleMole::MorphBallBoosterMiddleware* DKFNPOPAOKO()
	{
		return ((::MoleMole::MorphBallBoosterMiddleware*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIKPDEPLDMI_DKFNPOPAOKO_OFFSET))(this);
	}

	::System::Void IAAILKAHLFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIKPDEPLDMI_IAAILKAHLFO_OFFSET))(this);
	}
};
