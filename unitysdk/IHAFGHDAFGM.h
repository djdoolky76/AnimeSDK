#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHAFGHDAFGM_GGAHALNIDLI.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/PostLight_RenderLayerMask.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class ScreenSpacePlanarReflectionBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IHAFGHDAFGM_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x18A358C0)
#define IHAFGHDAFGM_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x18A358B0)
#define IHAFGHDAFGM_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x18A358A0)
#define IHAFGHDAFGM_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x18A33AD0)
#define IHAFGHDAFGM_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x18A336C0)
#define IHAFGHDAFGM_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x18A33920)
#define IHAFGHDAFGM_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x18A34C10)
#define IHAFGHDAFGM__CTOR_OFFSET UNITYSDK_OFFSET(0x18A357F0)

inline static constexpr unsigned int IHAFGHDAFGM_TypeDefinitionIndex = 83908;

class IHAFGHDAFGM
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Timeline::ScreenSpacePlanarReflectionBehaviour*>* AKGKAAAGOOH; // 0x28
	::UnityEngine::LayerMask ENEHJJHCLGE; // 0x30
	::System::Single DPCJFCOGLAB; // 0x34
	::System::Boolean HHHBNMKKLPD; // 0x38
	::System::Boolean PCENMODFJGM; // 0x39
	::System::Boolean MHKMIOMCFME; // 0x3A
	::System::Boolean LAPAOIPFLJD; // 0x3B
	::UnityEngine::Rendering::Universal::Internal::PostLight_RenderLayerMask AJBKEFMEJFI; // 0x3C
	::System::Single HOLNBBPDGOE; // 0x40
	::System::Single IJPCFAALFEJ; // 0x44
	::System::Single JOADIADKPFO; // 0x48
	::System::Boolean FFCEDHAGNKJ; // 0x4C
	::System::Boolean IDFJNCLJLDF; // 0x4D
	::System::Boolean FEGNFIGKODL; // 0x4E
	::System::Boolean EJGIMECDHDK; // 0x4F
	::System::Boolean GPFDKICNOEF; // 0x50
	::System::Boolean GPLKHGGOGJM; // 0x51
	::System::Boolean DBNENHKHKFA; // 0x52
	::System::Boolean BMGDABKMFAL; // 0x53
	::UnityEngine::LayerMask EFNFEDJFAPJ; // 0x54
	::IHAFGHDAFGM_GGAHALNIDLI EGJBLOIMPNA; // 0x58
	::System::Boolean HJPMPIDNBPO; // 0xB0
	::System::Boolean EKCGKLDJFFC; // 0xB1
	::System::Boolean PJFCCJGFEDD; // 0xB2
	::System::Byte _padding0[0x1];
	::System::Single LEMECALPBBP; // 0xB4
	::System::Single ONNFAALKKEP; // 0xB8
	::System::Single CFEEAMDEGHF; // 0xBC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHAFGHDAFGM__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHAFGHDAFGM_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + IHAFGHDAFGM_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + IHAFGHDAFGM_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + IHAFGHDAFGM_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IHAFGHDAFGM_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHAFGHDAFGM_DHKMEGPEOEG_OFFSET))(this);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + IHAFGHDAFGM_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
