#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMBOEIIDCBC_OALHHJBMGFL.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class LensDirtBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture; }

#define PMBOEIIDCBC_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1CA8E2C0)
#define PMBOEIIDCBC_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x1CA8E2D0)
#define PMBOEIIDCBC_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1CA8E2E0)
#define PMBOEIIDCBC_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1CA8CD30)
#define PMBOEIIDCBC_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x1CA8CA10)
#define PMBOEIIDCBC_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1CA8CC00)
#define PMBOEIIDCBC_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1CA8D840)
#define PMBOEIIDCBC__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA8E230)

inline static constexpr unsigned int PMBOEIIDCBC_TypeDefinitionIndex = 45199;

class PMBOEIIDCBC
{
public:
	::PMBOEIIDCBC_OALHHJBMGFL EGJBLOIMPNA; // 0x28
	::UnityEngine::Texture* ABLCOEBDDMG; // 0x88
	::UnityEngine::Texture* CHDICMEODIF; // 0x90
	::System::Collections::Generic::List_1<::MoleMole::Timeline::LensDirtBehaviour*>* AKGKAAAGOOH; // 0x98
	::UnityEngine::Vector4 NMAHEGANMOF; // 0xA0
	::System::Boolean ILHIPJHCBFI; // 0xB0
	::System::Boolean ELMOCLDCBFG; // 0xB1
	::System::Boolean OKOLIHNLHIH; // 0xB2
	::System::Boolean LIMLBJIDHPD; // 0xB3
	::System::Single EEACEEBKBMD; // 0xB4
	::System::Boolean KBLPNFMFLHC; // 0xB8
	::System::Boolean JAEPMGDBNII; // 0xB9
	::System::Boolean PPOBDOICHEF; // 0xBA
	::System::Boolean FIFLLHAOOIH; // 0xBB
	::UnityEngine::Vector4 OADGKPGPKDJ; // 0xBC
	::System::Boolean MHKMIOMCFME; // 0xCC
	::System::Byte _padding0[0x3];
	::System::Single PPDCMPAOFIH; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMBOEIIDCBC__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMBOEIIDCBC_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + PMBOEIIDCBC_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + PMBOEIIDCBC_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + PMBOEIIDCBC_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PMBOEIIDCBC_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMBOEIIDCBC_DHKMEGPEOEG_OFFSET))(this);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + PMBOEIIDCBC_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}
};
