#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/EViewObjectComponentFeatureEvent.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LJCGANHBFKP_CDOHNFKNHII_OFFSET UNITYSDK_OFFSET(0x1681D120)
#define LJCGANHBFKP_JLFEPEKDPDN_OFFSET UNITYSDK_OFFSET(0x1681D0C0)
#define LJCGANHBFKP_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x1681D0B0)
#define LJCGANHBFKP_ONATTACH_OFFSET UNITYSDK_OFFSET(0x1681CC60)
#define LJCGANHBFKP_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1681CCA0)
#define LJCGANHBFKP_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1681D000)
#define LJCGANHBFKP_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1681D130)
#define LJCGANHBFKP_RECEIVEFEATUREEVENT_OFFSET UNITYSDK_OFFSET(0x1681CDD0)
#define LJCGANHBFKP__CTOR_OFFSET UNITYSDK_OFFSET(0x1681CAC0)

inline static constexpr unsigned int LJCGANHBFKP_TypeDefinitionIndex = 83978;

class LJCGANHBFKP
{
public:
	::System::Collections::Generic::List_1<::System::String*>* NBHPIJCBNCG; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* KFELFLGGPCK; // 0x30
	::System::String* OKEEJKHHGLE; // 0x38
	::System::String* NBABMJHGBEE; // 0x40
	::System::String* EOELDPEHOIJ; // 0x48
	::UnityEngine::Vector3 IBAOANBKELF; // 0x50
	::System::Int32 NLPAPEGELPJ; // 0x5C
	::System::Boolean EGHMKFMBEPA; // 0x60
	::System::Boolean DAGCBOMOEEI; // 0x61
	::System::Boolean IBBAHPFINDA; // 0x62
	::System::Byte _padding0[0x1];
	::System::Int32 KGCDAFKOAKE; // 0x64
	::System::Int32 GBNEACLNPNA; // 0x68
	::System::Single EHJECPAIMDO; // 0x6C
	::System::Boolean EDJNNBNJNJH; // 0x70
	::System::Boolean IBNMKHENMDN; // 0x71
	::System::Boolean EPAJOPIFNPJ; // 0x72
	::System::Boolean GNLKCIKMLOD; // 0x73
	::System::Int32 CICCJDBOEHL; // 0x74
	::System::Int32 BAELPCGMLBE; // 0x78
	::System::Int32 FHCMHOCOPAA; // 0x7C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJCGANHBFKP__CTOR_OFFSET))(this);
	}

	::System::Void OnAttach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJCGANHBFKP_ONATTACH_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJCGANHBFKP_ONDISABLE_OFFSET))(this);
	}

	::System::Void ReceiveFeatureEvent(::Foundation::ViewObject::EViewObjectComponentFeatureEvent CKIBKCOOHPF, ::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LJCGANHBFKP_RECEIVEFEATUREEVENT_OFFSET))(this, CKIBKCOOHPF, HICIJLFGCNL);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJCGANHBFKP_ONRECYCLE_OFFSET))(this);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJCGANHBFKP_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void JLFEPEKDPDN(::Foundation::ViewObject::EViewObjectComponentFeatureEvent JHCNJMPAMGC, ::System::EventArgs* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LJCGANHBFKP_JLFEPEKDPDN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void CDOHNFKNHII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJCGANHBFKP_CDOHNFKNHII_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJCGANHBFKP_PKBFKEOLKMJ_OFFSET))(this);
	}
};
