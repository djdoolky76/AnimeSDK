#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NADLDJDNOCL_HKEMBFHMAEL.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DownSampleLevel.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SampleDistanceMode.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class RadialBlurBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NADLDJDNOCL_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x140B1E40)
#define NADLDJDNOCL_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x140B1E50)
#define NADLDJDNOCL_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x140B1E60)
#define NADLDJDNOCL_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x140AF060)
#define NADLDJDNOCL_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x140AEAD0)
#define NADLDJDNOCL_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x140AEDD0)
#define NADLDJDNOCL_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x140B0C80)
#define NADLDJDNOCL__CTOR_OFFSET UNITYSDK_OFFSET(0x140B1D80)

inline static constexpr unsigned int NADLDJDNOCL_TypeDefinitionIndex = 92770;

class NADLDJDNOCL
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Timeline::RadialBlurBehaviour*>* AKGKAAAGOOH; // 0x28
	::System::Single MIBNHBOEIOH; // 0x30
	::System::Single FABMLADEAEK; // 0x34
	::System::Single FHOIDEMKGDO; // 0x38
	::UnityEngine::Rendering::Universal::DownSampleLevel GDNOHOJFKKJ; // 0x3C
	::System::Single NGHKMKKEDEI; // 0x40
	::System::Int32 IIBAKJIMKDL; // 0x44
	::System::Int32 JMIFHDJNBHI; // 0x48
	::UnityEngine::Vector2 IPKLENHINPI; // 0x4C
	::UnityEngine::Rendering::Universal::SampleDistanceMode HPIAEKMBCHF; // 0x54
	::System::Single HACCGKFLJFP; // 0x58
	::System::Boolean DANKDKPGNPM; // 0x5C
	::System::Boolean FLOMAIAGANP; // 0x5D
	::System::Boolean IEOKCMMEEAB; // 0x5E
	::System::Boolean PJEHGIHJEDH; // 0x5F
	::UnityEngine::Vector2 NPBNJNCJIHL; // 0x60
	::System::Single MEPPKIDLFPI; // 0x68
	::System::Single MOLHEKNNDGN; // 0x6C
	::System::Boolean HMEIFGMEGEF; // 0x70
	::System::Boolean CFMNHJJOMLP; // 0x71
	::System::Boolean GJCMNIIJLGB; // 0x72
	::System::Boolean JIOGEDLMCCI; // 0x73
	::System::Boolean FEEGHDNLIGN; // 0x74
	::System::Boolean LKOCDJDGGMI; // 0x75
	::System::Boolean NLEAFIAJKJB; // 0x76
	::System::Boolean DCINAMMCLJL; // 0x77
	::System::Boolean CEOEMLFAEJF; // 0x78
	::System::Boolean FJHBLLAGFEK; // 0x79
	::System::Boolean HIGLEHJNNIJ; // 0x7A
	::System::Byte _padding0[0x1];
	::NADLDJDNOCL_HKEMBFHMAEL EGJBLOIMPNA; // 0x7C
	::System::Single BGNKCAKEHEG; // 0x104
	::System::Boolean PHABPNLOOCD; // 0x108
	::System::Boolean FKDAJPIKEDJ; // 0x109
	::System::Boolean MFKBIIINPKI; // 0x10A
	::System::Boolean MHKMIOMCFME; // 0x10B
	::System::Boolean GGLIINMEJJB; // 0x10C
	::System::Boolean JMPIKPGBJON; // 0x10D
	::System::Boolean IMOGCAAJLGH; // 0x10E
	::System::Boolean BKBICAAJJNG; // 0x10F

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NADLDJDNOCL__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NADLDJDNOCL_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + NADLDJDNOCL_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + NADLDJDNOCL_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + NADLDJDNOCL_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NADLDJDNOCL_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NADLDJDNOCL_DHKMEGPEOEG_OFFSET))(this);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + NADLDJDNOCL_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}
};
