#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KHPBADEKIBD_EOHNHJPGNCB.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DownSampleLevel.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SampleDistanceMode.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class DirectionalBlurBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KHPBADEKIBD_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x18F435F0)
#define KHPBADEKIBD_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x18F435D0)
#define KHPBADEKIBD_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x18F435E0)
#define KHPBADEKIBD_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x18F42360)
#define KHPBADEKIBD_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x18F42190)
#define KHPBADEKIBD_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x18F42290)
#define KHPBADEKIBD_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x18F42CE0)
#define KHPBADEKIBD__CTOR_OFFSET UNITYSDK_OFFSET(0x18F43540)

inline static constexpr unsigned int KHPBADEKIBD_TypeDefinitionIndex = 45741;

class KHPBADEKIBD
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Timeline::DirectionalBlurBehaviour*>* AKGKAAAGOOH; // 0x28
	::System::Single HACCGKFLJFP; // 0x30
	::System::Int32 IIBAKJIMKDL; // 0x34
	::System::Boolean KLOHOCMCAMI; // 0x38
	::System::Boolean MHKMIOMCFME; // 0x39
	::System::Boolean PJEHGIHJEDH; // 0x3A
	::System::Boolean DCINAMMCLJL; // 0x3B
	::KHPBADEKIBD_EOHNHJPGNCB EGJBLOIMPNA; // 0x3C
	::UnityEngine::Rendering::Universal::SampleDistanceMode HPIAEKMBCHF; // 0x6C
	::UnityEngine::Vector2 BAMPDAAPFKH; // 0x70
	::UnityEngine::Rendering::Universal::DownSampleLevel GDNOHOJFKKJ; // 0x78
	::System::Boolean FKDAJPIKEDJ; // 0x7C
	::System::Boolean JMPIKPGBJON; // 0x7D

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHPBADEKIBD__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHPBADEKIBD_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + KHPBADEKIBD_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + KHPBADEKIBD_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHPBADEKIBD_DHKMEGPEOEG_OFFSET))(this);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + KHPBADEKIBD_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KHPBADEKIBD_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + KHPBADEKIBD_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
