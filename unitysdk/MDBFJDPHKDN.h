#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MDBFJDPHKDN_EGKEHLFFHBC.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class UnsharpMaskBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDBFJDPHKDN_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x15F4F060)
#define MDBFJDPHKDN_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x15F4F040)
#define MDBFJDPHKDN_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x15F4F050)
#define MDBFJDPHKDN_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x15F4DBF0)
#define MDBFJDPHKDN_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x15F4D9F0)
#define MDBFJDPHKDN_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x15F4DB00)
#define MDBFJDPHKDN_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x15F4E6F0)
#define MDBFJDPHKDN__CTOR_OFFSET UNITYSDK_OFFSET(0x15F4EFC0)

inline static constexpr unsigned int MDBFJDPHKDN_TypeDefinitionIndex = 88126;

class MDBFJDPHKDN
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Timeline::UnsharpMaskBehaviour*>* AKGKAAAGOOH; // 0x28
	::System::Boolean MPEJJENNEME; // 0x30
	::System::Boolean PJEHGIHJEDH; // 0x31
	::System::Boolean FFHEBDCMDGL; // 0x32
	::System::Boolean KBLPNFMFLHC; // 0x33
	::System::Int32 IIBAKJIMKDL; // 0x34
	::System::Single NBPLCKIJLIC; // 0x38
	::System::Boolean GNOCJIJEKHB; // 0x3C
	::System::Boolean MHKMIOMCFME; // 0x3D
	::System::Boolean MFKBIIINPKI; // 0x3E
	::System::Boolean DCINAMMCLJL; // 0x3F
	::System::Boolean JAEPMGDBNII; // 0x40
	::System::Byte _padding0[0x3];
	::MDBFJDPHKDN_EGKEHLFFHBC EGJBLOIMPNA; // 0x44
	::System::Single BGNKCAKEHEG; // 0x6C
	::System::Single HACCGKFLJFP; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBFJDPHKDN__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBFJDPHKDN_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MDBFJDPHKDN_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MDBFJDPHKDN_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBFJDPHKDN_DHKMEGPEOEG_OFFSET))(this);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MDBFJDPHKDN_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MDBFJDPHKDN_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MDBFJDPHKDN_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
