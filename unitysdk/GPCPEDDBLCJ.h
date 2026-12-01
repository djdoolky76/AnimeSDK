#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class Texture; }

#define GPCPEDDBLCJ_BGKFIACAJOA_OFFSET UNITYSDK_OFFSET(0x18BE73C0)
#define GPCPEDDBLCJ_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x18BE73B0)
#define GPCPEDDBLCJ_GMJHLMLDOBK_OFFSET UNITYSDK_OFFSET(0x18BE73D0)
#define GPCPEDDBLCJ_KOMCOGDOCMB_OFFSET UNITYSDK_OFFSET(0x18BE73E0)
#define GPCPEDDBLCJ_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x18BE6FE0)
#define GPCPEDDBLCJ_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x18BE6F60)
#define GPCPEDDBLCJ_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x18BE6EC0)
#define GPCPEDDBLCJ_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x18BE6F10)
#define GPCPEDDBLCJ_PILAHAEGEGF_OFFSET UNITYSDK_OFFSET(0x18BE7400)
#define GPCPEDDBLCJ_PLBGNMKGMIA_OFFSET UNITYSDK_OFFSET(0x18BE73F0)
#define GPCPEDDBLCJ_PREPAREFRAME_OFFSET UNITYSDK_OFFSET(0x18BE7060)
#define GPCPEDDBLCJ_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x18BE70E0)
#define GPCPEDDBLCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18BE72A0)

inline static constexpr unsigned int GPCPEDDBLCJ_TypeDefinitionIndex = 68278;

class GPCPEDDBLCJ : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::UnityEngine::Texture* ECGLMNBNFNO; // 0x10
	::UnityEngine::Gradient* JAACEOKMFMF; // 0x18
	::System::Single EJAMANGJGHC; // 0x20
	::System::Single AKOHKBBLIBL; // 0x24
	::System::Single LPBMLHMBPAH; // 0x28
	::System::Single HGKHHNMGPJB; // 0x2C
	::System::Single KGDGHCHBFMK; // 0x30
	::UnityEngine::Vector3 OJLEALPNNHA; // 0x34
	::UnityEngine::Color NCMIILOLNAL; // 0x40
	::System::Single CMNNEEFENEJ; // 0x50
	::UnityEngine::Vector4 BPLHHFKNDOP; // 0x54
	::System::Single KGBJEDMAKLB; // 0x64
	::System::Int32 DDCNEPHMJJJ; // 0x68
	::System::Single LHOGDKNNEKB; // 0x6C
	::System::Single NOBMNOONMPI; // 0x70
	::System::Single LNJPGNFCJOC; // 0x74
	::System::Single MKAJHGEDJIK; // 0x78
	::System::Single LLECKELIJAE; // 0x7C
	::System::Single EFGGJMLMLKM; // 0x80
	::UnityEngine::Color KJNOIMFOHFK; // 0x84
	::UnityEngine::Vector2 CDLJKHGGHHF; // 0x94
	::System::Int32 MCBECGJBAAC; // 0x9C
	::System::Single ICBIOHLLIDL; // 0xA0
	::UnityEngine::Color JDBKNHJKCCO; // 0xA4
	::System::Single ELALJPFGLFK; // 0xB4
	::System::Single JPCBGADIDKJ; // 0xB8
	::System::Single MMOAADGINMA; // 0xBC
	::System::Boolean BPHNBLOIOJA; // 0xC0
	::System::Boolean ALEFLHNOLAJ; // 0xC1
	::System::Boolean JEPJEGILOOG; // 0xC2
	::System::Byte _padding0[0x1];
	::UnityEngine::Color POGNCDBNHOC; // 0xC4
	::System::Single ILCOANOFFEI; // 0xD4
	::System::Single OHJBLFAECHJ; // 0xD8
	::System::Single CPCMGLEDLHM; // 0xDC
	::System::Single HIKOCFINAKF; // 0xE0
	::System::Single PELCPNNIPPL; // 0xE4
	::UnityEngine::Color GIFMJPIMPGF; // 0xE8
	::UnityEngine::Vector3 OOJKFNLPPMK; // 0xF8
	::System::Single GGAGOLHLCJF; // 0x104
	::System::Single MHPCLFJIPFC; // 0x108
	::UnityEngine::Vector2 BPKLNFPLBGG; // 0x10C
	::UnityEngine::Color KDOMHMELJEA; // 0x114
	::UnityEngine::Color MFNPPCHHKBF; // 0x124
	::System::Single KNAPEMJLLHN; // 0x134
	::System::Single IKOPPIKPJMK; // 0x138
	::System::Single KHKOKNAMFCN; // 0x13C
	::System::Single MLNHDEJIJFI; // 0x140
	::System::Single LIEABOPGBAK; // 0x144
	::System::Single GDDEHEAJEDK; // 0x148
	::System::Single NOAFCDOPDIB; // 0x14C
	::UnityEngine::Color HODACAKCCGA; // 0x150
	::System::Boolean DMGJBCCLAIK; // 0x160
	::System::Boolean MACCBHKBAHC; // 0x161
	::System::Boolean NBNPHGKJKBM; // 0x162
	::System::Boolean MOPEIJFNOBK; // 0x163
	::System::Single LFKCBHOMPGD; // 0x164
	::System::Single MPCEDHONBIG; // 0x168
	::System::Single GHGPJDAEHEM; // 0x16C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPCPEDDBLCJ__CTOR_OFFSET))(this);
	}

	::System::Void OnGraphStart(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + GPCPEDDBLCJ_ONGRAPHSTART_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnGraphStop(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + GPCPEDDBLCJ_ONGRAPHSTOP_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + GPCPEDDBLCJ_ONBEHAVIOURPLAY_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + GPCPEDDBLCJ_ONBEHAVIOURPAUSE_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void PrepareFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + GPCPEDDBLCJ_PREPAREFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + GPCPEDDBLCJ_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + GPCPEDDBLCJ_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void BGKFIACAJOA(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + GPCPEDDBLCJ_BGKFIACAJOA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void GMJHLMLDOBK(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + GPCPEDDBLCJ_GMJHLMLDOBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void KOMCOGDOCMB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + GPCPEDDBLCJ_KOMCOGDOCMB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void PLBGNMKGMIA(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + GPCPEDDBLCJ_PLBGNMKGMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void PILAHAEGEGF(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + GPCPEDDBLCJ_PILAHAEGEGF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
