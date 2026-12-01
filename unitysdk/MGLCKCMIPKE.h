#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/HLGFFAGCDLM_KOEIBOJPNBI.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define MGLCKCMIPKE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13DD65B0)
#define MGLCKCMIPKE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13DD6E90)
#define MGLCKCMIPKE_DDPKMGOMNNE_OFFSET UNITYSDK_OFFSET(0x13DD6EA0)
#define MGLCKCMIPKE_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x13DD6830)
#define MGLCKCMIPKE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13DD67C0)
#define MGLCKCMIPKE__CTOR_OFFSET UNITYSDK_OFFSET(0x13DD6CF0)

inline static constexpr unsigned int MGLCKCMIPKE_TypeDefinitionIndex = 59752;

class MGLCKCMIPKE : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Single>* MPMAKFIEBKI; // 0x28
	::PALBHFKANAL_1<::System::String*>* ECEFMLABNAK; // 0x30
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* BIMHFFJEMLA; // 0x38
	::PALBHFKANAL_1<::UnityEngine::Vector3>* NCHMNPNOCMC; // 0x40
	::PALBHFKANAL_1<::System::Single>* PIOALAILNLB; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLCKCMIPKE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLCKCMIPKE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MGLCKCMIPKE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGLCKCMIPKE_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MGLCKCMIPKE_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void DDPKMGOMNNE(::EFMNFHEMMBN& AADBGMDGJPB, ::HLGFFAGCDLM_KOEIBOJPNBI& JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::HLGFFAGCDLM_KOEIBOJPNBI&))((::PBYTE)hIl2Cpp + MGLCKCMIPKE_DDPKMGOMNNE_OFFSET))(this, AADBGMDGJPB, JKPKOLGAMFD);
	}
};
