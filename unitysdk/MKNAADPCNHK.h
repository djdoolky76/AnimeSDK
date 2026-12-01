#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKNAADPCNHK_BIKHFALBAPI.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class ShadowsMidtonesHighlightsBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MKNAADPCNHK_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1082E240)
#define MKNAADPCNHK_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x1082E220)
#define MKNAADPCNHK_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1082E230)
#define MKNAADPCNHK_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1082CD80)
#define MKNAADPCNHK_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x1082CAA0)
#define MKNAADPCNHK_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1082CC30)
#define MKNAADPCNHK_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1082D840)
#define MKNAADPCNHK__CTOR_OFFSET UNITYSDK_OFFSET(0x1082E170)

inline static constexpr unsigned int MKNAADPCNHK_TypeDefinitionIndex = 41384;

class MKNAADPCNHK
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Timeline::ShadowsMidtonesHighlightsBehaviour*>* AKGKAAAGOOH; // 0x28
	::UnityEngine::Vector4 PMGFKODDDJO; // 0x30
	::System::Boolean LEMBBGHKAMC; // 0x40
	::System::Boolean MGOOFPJBBGC; // 0x41
	::System::Boolean LPBKPDGHIIF; // 0x42
	::System::Boolean FAGDLBGDECJ; // 0x43
	::UnityEngine::Vector4 AENELCMLMGC; // 0x44
	::System::Single BGEIEOLDKDB; // 0x54
	::System::Single FKLJAKJDCGB; // 0x58
	::MKNAADPCNHK_BIKHFALBAPI EGJBLOIMPNA; // 0x5C
	::UnityEngine::Vector4 FJNPMDDNIAO; // 0xBC
	::System::Boolean AOLJGAMJOEP; // 0xCC
	::System::Boolean DMNCPGIOJEJ; // 0xCD
	::System::Boolean PGBDKFGDHOA; // 0xCE
	::System::Boolean MHKMIOMCFME; // 0xCF
	::System::Single LBNODNMPLGM; // 0xD0
	::System::Single KCLDHONMCGA; // 0xD4

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKNAADPCNHK__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKNAADPCNHK_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MKNAADPCNHK_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MKNAADPCNHK_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKNAADPCNHK_DHKMEGPEOEG_OFFSET))(this);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MKNAADPCNHK_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MKNAADPCNHK_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MKNAADPCNHK_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
