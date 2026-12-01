#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/COCGNNBLCAN_MMEDBDDGDKJ.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class ColorAdjustmentsBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture; }

#define COCGNNBLCAN_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x192D40B0)
#define COCGNNBLCAN_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x192D40C0)
#define COCGNNBLCAN_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x192D40A0)
#define COCGNNBLCAN_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x192D1BE0)
#define COCGNNBLCAN_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x192D15A0)
#define COCGNNBLCAN_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x192D19A0)
#define COCGNNBLCAN_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x192D3150)
#define COCGNNBLCAN__CTOR_OFFSET UNITYSDK_OFFSET(0x192D4010)

inline static constexpr unsigned int COCGNNBLCAN_TypeDefinitionIndex = 81069;

class COCGNNBLCAN
{
public:
	::COCGNNBLCAN_MMEDBDDGDKJ EGJBLOIMPNA; // 0x28
	::UnityEngine::Texture* BIOBNJPAPBL; // 0xB0
	::System::Collections::Generic::List_1<::MoleMole::Timeline::ColorAdjustmentsBehaviour*>* AKGKAAAGOOH; // 0xB8
	::System::Single DBCDCAFFFMF; // 0xC0
	::System::Boolean KMNDMFGKBMJ; // 0xC4
	::System::Boolean AKGHPNNNBIO; // 0xC5
	::System::Boolean HMEKMPFLGDG; // 0xC6
	::System::Boolean NGAANDNEFKC; // 0xC7
	::System::Single AKNECONELPM; // 0xC8
	::UnityEngine::Color OGIHJDENJAJ; // 0xCC
	::System::Single FHCMFNKBNIE; // 0xDC
	::System::Single BBODLIJOMMK; // 0xE0
	::System::Single BPGBCPMAJDG; // 0xE4
	::System::Boolean NEONEHMDBJI; // 0xE8
	::System::Boolean KJOHIGJLOOK; // 0xE9
	::System::Boolean DLJLCFHPDIN; // 0xEA
	::System::Boolean DBFJMCLHFEO; // 0xEB
	::System::Boolean GLIHLOFOKKO; // 0xEC
	::System::Boolean MHMGLDFIEKP; // 0xED
	::System::Boolean NKAPLDHJBEE; // 0xEE
	::System::Boolean BNHHOJIOHAG; // 0xEF
	::System::Single DADEEJOBKLA; // 0xF0
	::System::Single ELJHCFBNGIB; // 0xF4
	::System::Single PAKNLJKILGP; // 0xF8
	::System::Single GBBJLOKENPF; // 0xFC
	::System::Single JMOIOBLGIAJ; // 0x100
	::System::Boolean MHKMIOMCFME; // 0x104
	::System::Boolean FFLAKGODOOA; // 0x105
	::System::Boolean LCIFLDODKNO; // 0x106
	::System::Boolean FHCMODKCDJC; // 0x107
	::System::Boolean APOAIBFLAEL; // 0x108
	::System::Boolean JBLLNHALMFB; // 0x109
	::System::Byte _padding0[0x2];
	::System::Single ACIFOOABPMH; // 0x10C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COCGNNBLCAN__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COCGNNBLCAN_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + COCGNNBLCAN_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + COCGNNBLCAN_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + COCGNNBLCAN_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + COCGNNBLCAN_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + COCGNNBLCAN_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COCGNNBLCAN_DHKMEGPEOEG_OFFSET))(this);
	}
};
