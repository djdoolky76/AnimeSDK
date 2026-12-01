#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APGBGEOIAPN_AAHJILLEOKO.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/TonemappingMode.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class TonemappingBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define APGBGEOIAPN_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1CE95A60)
#define APGBGEOIAPN_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x1CE95A70)
#define APGBGEOIAPN_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1CE95A80)
#define APGBGEOIAPN_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1CE946B0)
#define APGBGEOIAPN_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x1CE94450)
#define APGBGEOIAPN_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1CE945A0)
#define APGBGEOIAPN_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1CE95110)
#define APGBGEOIAPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE959D0)

inline static constexpr unsigned int APGBGEOIAPN_TypeDefinitionIndex = 55893;

class APGBGEOIAPN
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Timeline::TonemappingBehaviour*>* AKGKAAAGOOH; // 0x28
	::System::Single MHPMPABGFMH; // 0x30
	::System::Single OHGHKPPGJFN; // 0x34
	::APGBGEOIAPN_AAHJILLEOKO EGJBLOIMPNA; // 0x38
	::System::Boolean PLCABOILBFJ; // 0x74
	::System::Boolean ONFCADDGLLF; // 0x75
	::System::Boolean JNDJOCKJGKG; // 0x76
	::System::Boolean LIADLNMJNGF; // 0x77
	::System::Boolean MEKIHHDGKLL; // 0x78
	::System::Boolean NCNCILIJNIA; // 0x79
	::System::Boolean MHKMIOMCFME; // 0x7A
	::System::Boolean PGBGJDFKJHP; // 0x7B
	::System::Single DAGBEGNPLLC; // 0x7C
	::UnityEngine::NAPRenderPipeline0::TonemappingMode JPIAOOEBPAG; // 0x80
	::System::Single BBBBOJBCBAF; // 0x84
	::System::Single GPEAPKHDGCF; // 0x88
	::System::Single MABKLBNDMFG; // 0x8C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APGBGEOIAPN__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APGBGEOIAPN_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + APGBGEOIAPN_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + APGBGEOIAPN_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + APGBGEOIAPN_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + APGBGEOIAPN_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APGBGEOIAPN_DHKMEGPEOEG_OFFSET))(this);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + APGBGEOIAPN_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}
};
