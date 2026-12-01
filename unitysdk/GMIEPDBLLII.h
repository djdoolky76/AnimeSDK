#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GMIEPDBLLII_LCIGIIBFAGC.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class GlitchBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture; }

#define GMIEPDBLLII_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x18892AF0)
#define GMIEPDBLLII_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x18892AE0)
#define GMIEPDBLLII_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x18892AD0)
#define GMIEPDBLLII_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1888E3A0)
#define GMIEPDBLLII_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x1888D800)
#define GMIEPDBLLII_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1888DF60)
#define GMIEPDBLLII_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x18890DD0)
#define GMIEPDBLLII__CTOR_OFFSET UNITYSDK_OFFSET(0x188929D0)

inline static constexpr unsigned int GMIEPDBLLII_TypeDefinitionIndex = 94775;

class GMIEPDBLLII
{
public:
	::GMIEPDBLLII_LCIGIIBFAGC EGJBLOIMPNA; // 0x28
	::System::Collections::Generic::List_1<::MoleMole::Timeline::GlitchBehaviour*>* AKGKAAAGOOH; // 0x158
	::UnityEngine::Texture* IJHCGBEHEGL; // 0x160
	::UnityEngine::Texture* BEPOBPOGCNC; // 0x168
	::UnityEngine::Texture* POOFOOIDOLJ; // 0x170
	::UnityEngine::Texture* POIMNENOIFN; // 0x178
	::System::Boolean NPJDHEAJEDJ; // 0x180
	::System::Boolean MHKMIOMCFME; // 0x181
	::System::Boolean HBHAJFBLCHM; // 0x182
	::System::Boolean CBCDPAEPFAN; // 0x183
	::UnityEngine::Vector2 EAAJOGLENMK; // 0x184
	::System::Single OODNFIOCNOL; // 0x18C
	::System::Single DBHOKAJGCBN; // 0x190
	::System::Single BLBDKHOADPE; // 0x194
	::System::Single PHNBBDNIICN; // 0x198
	::System::Boolean BOGJAILMHGL; // 0x19C
	::System::Boolean JKIGCGDFNFE; // 0x19D
	::System::Boolean NNKJCKDFKJP; // 0x19E
	::System::Boolean DKIGNFFCEME; // 0x19F
	::System::Boolean ANMOKOLCIGL; // 0x1A0
	::System::Boolean IJMBNKALNFF; // 0x1A1
	::System::Boolean KNCJFCEHMOL; // 0x1A2
	::System::Boolean HMDOMIJKNDM; // 0x1A3
	::UnityEngine::Vector2 JIFJPHHDBED; // 0x1A4
	::UnityEngine::Vector4 EONKJOIBJMD; // 0x1AC
	::System::Single NKIHOGNGCJL; // 0x1BC
	::System::Single ABPGPCEOIAE; // 0x1C0
	::System::Boolean NKCDLCDPMEA; // 0x1C4
	::System::Boolean PNEFPCEMJLG; // 0x1C5
	::System::Boolean KOEPLGABJEB; // 0x1C6
	::System::Boolean BFIHLENKAJK; // 0x1C7
	::System::Single ALOJDNINOLJ; // 0x1C8
	::System::Single APLEAENLGND; // 0x1CC
	::System::Boolean KKMCEPMLGHL; // 0x1D0
	::System::Boolean KNMIFNNELKK; // 0x1D1
	::System::Boolean IIJLKGMIKOH; // 0x1D2
	::System::Boolean LODBLAMIBNC; // 0x1D3
	::UnityEngine::Vector2 FAJHANFEAAF; // 0x1D4
	::System::Boolean MAPEDBPAEEN; // 0x1DC
	::System::Boolean JMFDDFDOOPJ; // 0x1DD
	::System::Boolean DCMDHDPCJMG; // 0x1DE
	::System::Boolean ENBOICIKOHD; // 0x1DF
	::System::Single PHOHLAEBLNE; // 0x1E0
	::System::Boolean JECGEPEDKAE; // 0x1E4
	::System::Boolean MGCOMKADPOM; // 0x1E5
	::System::Boolean MGEFEKEBKON; // 0x1E6
	::System::Boolean ONDEOGFMNCJ; // 0x1E7
	::UnityEngine::Color KKMNEDPMBBA; // 0x1E8
	::System::Single BMEHKICECGF; // 0x1F8
	::System::Boolean LKOCDJDGGMI; // 0x1FC
	::System::Boolean OAAJAPEEPGO; // 0x1FD
	::System::Byte _padding0[0x2];
	::System::Single KFFFIILFEML; // 0x200
	::System::Boolean CDDBNMGJPHB; // 0x204
	::System::Boolean ELMEIFHEJKG; // 0x205
	::System::Boolean EAEOGFEIFEI; // 0x206
	::System::Boolean COPDEPFHNAF; // 0x207
	::System::Single EJFJHGOIIIH; // 0x208
	::System::Single NDMHAKOAOMO; // 0x20C
	::System::Single MIIJIGDJAHP; // 0x210
	::System::Single IHPGEEOLGHA; // 0x214
	::UnityEngine::Vector4 OOLNLAGHMIP; // 0x218
	::System::Single NGHKMKKEDEI; // 0x228
	::System::Single DHNLDDDDDFP; // 0x22C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMIEPDBLLII__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMIEPDBLLII_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + GMIEPDBLLII_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + GMIEPDBLLII_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GMIEPDBLLII_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + GMIEPDBLLII_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMIEPDBLLII_DHKMEGPEOEG_OFFSET))(this);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + GMIEPDBLLII_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
