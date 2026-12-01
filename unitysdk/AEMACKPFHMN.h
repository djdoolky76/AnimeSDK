#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AEMACKPFHMN_LGGKPJBNBCB.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DepthOfFieldMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofAccumulator.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofDebugView.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofFocalLengthSource.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofPostfilter.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofQuality.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofScatterMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DofBlurQuality.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DofDebugMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DofOrderConfig.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class DepthOfFieldBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AEMACKPFHMN_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1CE72BE0)
#define AEMACKPFHMN_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x1CE72C00)
#define AEMACKPFHMN_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1CE72BF0)
#define AEMACKPFHMN_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1CE6C960)
#define AEMACKPFHMN_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x1CE6BCC0)
#define AEMACKPFHMN_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1CE6C3A0)
#define AEMACKPFHMN_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1CE706E0)
#define AEMACKPFHMN__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE72A90)

inline static constexpr unsigned int AEMACKPFHMN_TypeDefinitionIndex = 54567;

class AEMACKPFHMN
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Timeline::DepthOfFieldBehaviour*>* AKGKAAAGOOH; // 0x28
	::System::Boolean MBCHHJFKOOF; // 0x30
	::System::Boolean ACIOFIFGMKE; // 0x31
	::System::Boolean ODKDNBLNJJI; // 0x32
	::System::Boolean BCNHJFIBBHD; // 0x33
	::UnityEngine::Rendering::Universal::DepthOfFieldMode JPIAOOEBPAG; // 0x34
	::UnityEngine::Rendering::Universal::DiaphragmDofPostfilter HHOPPMMDJMF; // 0x38
	::System::Boolean PPNLDAPBNLH; // 0x3C
	::System::Boolean LOOLGEKGNOM; // 0x3D
	::System::Boolean KFGGAIKODGF; // 0x3E
	::System::Boolean NOJELBEILKJ; // 0x3F
	::System::Boolean GKNDDDNINML; // 0x40
	::System::Boolean NNNECBOPBJB; // 0x41
	::System::Boolean NCMHAMKKLOO; // 0x42
	::System::Boolean PFOAEEBGLIN; // 0x43
	::System::Single FEPMHPGJBIM; // 0x44
	::UnityEngine::Rendering::Universal::DofOrderConfig CKJFJKCKFNK; // 0x48
	::UnityEngine::Rendering::Universal::DiaphragmDofFocalLengthSource PCIMCEFKECD; // 0x4C
	::System::Single MLMFJPLAIFP; // 0x50
	::System::Boolean FALMLCIBIGG; // 0x54
	::System::Boolean MHKMIOMCFME; // 0x55
	::System::Boolean FKMIEBCIPJG; // 0x56
	::System::Byte _padding0[0x1];
	::System::Single ECNDBOMLLLA; // 0x58
	::System::Boolean HNLHGEKFNOL; // 0x5C
	::System::Boolean AJDKAMDMJPB; // 0x5D
	::System::Boolean APDOJLEJLBG; // 0x5E
	::System::Boolean LBIOLJDOJAL; // 0x5F
	::System::Boolean OODDNOBGOCG; // 0x60
	::System::Boolean NIPFAOJBPHL; // 0x61
	::System::Byte _padding1[0x2];
	::System::Single JMDLENNNHJJ; // 0x64
	::System::Single IJCKLFKEEOF; // 0x68
	::System::Int32 DJDHMMHNEGL; // 0x6C
	::System::Boolean NJOOHMGNKOH; // 0x70
	::System::Boolean IOBHKFDONBI; // 0x71
	::System::Boolean CHNGGDHIOKI; // 0x72
	::System::Boolean ALFCIDFKAFN; // 0x73
	::UnityEngine::Rendering::Universal::DofBlurQuality HHCBKNDPLKD; // 0x74
	::System::Single MLEAKGJKCAA; // 0x78
	::AEMACKPFHMN_LGGKPJBNBCB EGJBLOIMPNA; // 0x7C
	::System::Single CLFPDICLKPB; // 0x1AC
	::System::Boolean PJNDCIIKEKE; // 0x1B0
	::System::Boolean NNJPMMJEELN; // 0x1B1
	::System::Boolean NCPINKCMFML; // 0x1B2
	::System::Boolean LCDDMDPOJOM; // 0x1B3
	::System::Single IJDIOGKAFLH; // 0x1B4
	::UnityEngine::Rendering::Universal::DiaphragmDofScatterMode FGGKHMPGEJE; // 0x1B8
	::System::Int32 KLMJCIIJFDC; // 0x1BC
	::System::Single LPDBEPKKOND; // 0x1C0
	::UnityEngine::Rendering::Universal::DiaphragmDofDebugView APOMLKHBFMH; // 0x1C4
	::System::Single MNNAPBNMBDA; // 0x1C8
	::System::Single KBBMAIJBPLL; // 0x1CC
	::System::Single IKFNJBELKPE; // 0x1D0
	::System::Single PHDMJLCFMFF; // 0x1D4
	::System::Boolean HGJPKDLEJHL; // 0x1D8
	::System::Boolean PGBGJDFKJHP; // 0x1D9
	::System::Boolean KDIPFLPLOJC; // 0x1DA
	::System::Boolean BIIDDELKFAL; // 0x1DB
	::System::Boolean DGENPDHIOCI; // 0x1DC
	::System::Boolean EEKGDPEGBBE; // 0x1DD
	::System::Boolean GIBANLPAAIH; // 0x1DE
	::System::Boolean OKILCMMFEKO; // 0x1DF
	::System::Single EOKHIIJMHJK; // 0x1E0
	::UnityEngine::Rendering::Universal::DiaphragmDofQuality DMDIHKFEFLM; // 0x1E4
	::UnityEngine::Rendering::Universal::DiaphragmDofScatterMode LPJIGJJJPCL; // 0x1E8
	::System::Single JGBMDJBJGLJ; // 0x1EC
	::UnityEngine::Rendering::Universal::DofDebugMode GNOCJIJEKHB; // 0x1F0
	::System::Boolean AEGIKMFIIPL; // 0x1F4
	::System::Boolean GAEBPLGHMFE; // 0x1F5
	::System::Boolean JDKNOIADHEP; // 0x1F6
	::System::Boolean MPEJJENNEME; // 0x1F7
	::UnityEngine::Rendering::Universal::DiaphragmDofAccumulator COMNPIFLFAK; // 0x1F8
	::System::Single HMPLOIDOFHD; // 0x1FC
	::System::Boolean BPBDOMNPPEB; // 0x200
	::System::Boolean OINHDFHEJGL; // 0x201
	::System::Boolean EKHLMBHGIFF; // 0x202
	::System::Boolean FFNFCAPLBFH; // 0x203
	::System::Single GBAGIAPKJLJ; // 0x204
	::System::Boolean LOMEMNFIFPB; // 0x208
	::System::Boolean LLGOANDNMLF; // 0x209
	::System::Boolean PEBJPGEOKEH; // 0x20A
	::System::Boolean MLIHBCIJPGP; // 0x20B
	::System::Boolean OGOELJNMAFH; // 0x20C
	::System::Boolean NPOIMBEOLEB; // 0x20D
	::System::Boolean JPFEFCOPOHG; // 0x20E
	::System::Boolean OBDBHPBOFMP; // 0x20F
	::System::Single GGNHBEIKHLA; // 0x210
	::System::Int32 GADOOKIOACM; // 0x214
	::System::Int32 BBHDLHDFBKI; // 0x218
	::System::Single PEOBIFHOGDO; // 0x21C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEMACKPFHMN__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEMACKPFHMN_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + AEMACKPFHMN_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + AEMACKPFHMN_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + AEMACKPFHMN_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AEMACKPFHMN_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + AEMACKPFHMN_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEMACKPFHMN_DHKMEGPEOEG_OFFSET))(this);
	}
};
