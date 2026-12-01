#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JKENBLNIHGA_IKFKIJJJNPO.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class ColorCurvesBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::NAPRenderPipeline0 { class TextureCurve; }

#define JKENBLNIHGA_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x16293A70)
#define JKENBLNIHGA_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x16293A60)
#define JKENBLNIHGA_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x16293A80)
#define JKENBLNIHGA_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x16292390)
#define JKENBLNIHGA_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x162920B0)
#define JKENBLNIHGA_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x16292230)
#define JKENBLNIHGA_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x16292F40)
#define JKENBLNIHGA__CTOR_OFFSET UNITYSDK_OFFSET(0x162939D0)

inline static constexpr unsigned int JKENBLNIHGA_TypeDefinitionIndex = 85131;

class JKENBLNIHGA
{
public:
	::UnityEngine::NAPRenderPipeline0::TextureCurve* GPCLNOILLLH; // 0x28
	::UnityEngine::NAPRenderPipeline0::TextureCurve* EICPMPKFOGH; // 0x30
	::JKENBLNIHGA_IKFKIJJJNPO EGJBLOIMPNA; // 0x38
	::UnityEngine::NAPRenderPipeline0::TextureCurve* MLLPNBPIPOI; // 0xC0
	::UnityEngine::NAPRenderPipeline0::TextureCurve* DCOLBPDFEMH; // 0xC8
	::UnityEngine::NAPRenderPipeline0::TextureCurve* FGONMKLCOLL; // 0xD0
	::System::Collections::Generic::List_1<::MoleMole::Timeline::ColorCurvesBehaviour*>* AKGKAAAGOOH; // 0xD8
	::UnityEngine::NAPRenderPipeline0::TextureCurve* DJGDFJBOPOM; // 0xE0
	::UnityEngine::NAPRenderPipeline0::TextureCurve* IBMJLNKNACK; // 0xE8
	::UnityEngine::NAPRenderPipeline0::TextureCurve* NHJGPJPJNOO; // 0xF0
	::System::Boolean MMFEHNIEPMO; // 0xF8
	::System::Boolean NFCLPFGOBNN; // 0xF9
	::System::Boolean BMAEPLLJJOK; // 0xFA
	::System::Boolean HFGGJNOGBGO; // 0xFB
	::System::Boolean IBPBGFFOJDI; // 0xFC
	::System::Boolean EAKCONANOMC; // 0xFD
	::System::Boolean NFNCGEFNPOP; // 0xFE
	::System::Boolean MHKMIOMCFME; // 0xFF
	::System::Boolean KEBEGGGPHFC; // 0x100

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKENBLNIHGA__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKENBLNIHGA_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + JKENBLNIHGA_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + JKENBLNIHGA_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKENBLNIHGA_DHKMEGPEOEG_OFFSET))(this);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + JKENBLNIHGA_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JKENBLNIHGA_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + JKENBLNIHGA_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}
};
