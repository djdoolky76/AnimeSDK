#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/ScriptPlayable_1.h"

namespace MoleMole::Timeline { class TextShowBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class GameObject; }

#define BMGAPNMABPL_AHNLAOGCCPE_OFFSET UNITYSDK_OFFSET(0x16A9BC70)
#define BMGAPNMABPL_COKGEJFDIKB_OFFSET UNITYSDK_OFFSET(0x16A9D040)
#define BMGAPNMABPL_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x16A9D030)
#define BMGAPNMABPL_EBDCPCGCCDL_OFFSET UNITYSDK_OFFSET(0x16A9B960)
#define BMGAPNMABPL_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x16A9D420)
#define BMGAPNMABPL_MOIKDFGJEDL_OFFSET UNITYSDK_OFFSET(0x16A9C900)
#define BMGAPNMABPL_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x16A9CE50)
#define BMGAPNMABPL_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x16A9B200)
#define BMGAPNMABPL__CCTOR_OFFSET UNITYSDK_OFFSET(0x16A9D020)
#define BMGAPNMABPL__CTOR_OFFSET UNITYSDK_OFFSET(0x16A9CF90)

inline static constexpr unsigned int BMGAPNMABPL_TypeDefinitionIndex = 81098;

class BMGAPNMABPL : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	static ::UnityEngine::Canvas** StaticGet_LIGDHFKMPBI()
	{
		return (::UnityEngine::Canvas**)Il2CppClass::FromTypeDefinitionIndex(BMGAPNMABPL_TypeDefinitionIndex)->GetStaticField(0x52D00);
	}
	static ::System::Boolean* StaticGet_BGBJCLGDNCG()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BMGAPNMABPL_TypeDefinitionIndex)->GetStaticField(0x148E0);
	}
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::GameObject*>* AJICOMCMMPC; // 0x10
	::System::Boolean CKIOPFNDHJC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMGAPNMABPL__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BMGAPNMABPL__CCTOR_OFFSET))();
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + BMGAPNMABPL_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + BMGAPNMABPL_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void EBDCPCGCCDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMGAPNMABPL_EBDCPCGCCDL_OFFSET))(this);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + BMGAPNMABPL_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::UnityEngine::GameObject* AHNLAOGCCPE(::System::Int32 BIOCAHKFBAA, ::MoleMole::Timeline::TextShowBehaviour* MLOBIMPCAFD)
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::Int32, ::MoleMole::Timeline::TextShowBehaviour*))((::PBYTE)hIl2Cpp + BMGAPNMABPL_AHNLAOGCCPE_OFFSET))(this, BIOCAHKFBAA, MLOBIMPCAFD);
	}

	::System::Void MOIKDFGJEDL(::UnityEngine::GameObject* BPAJCJIPEHO, ::MoleMole::Timeline::TextShowBehaviour* MLOBIMPCAFD, ::System::Single PINOEPMCMDB, ::UnityEngine::Playables::ScriptPlayable_1<::MoleMole::Timeline::TextShowBehaviour*> BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::MoleMole::Timeline::TextShowBehaviour*, ::System::Single, ::UnityEngine::Playables::ScriptPlayable_1<::MoleMole::Timeline::TextShowBehaviour*>))((::PBYTE)hIl2Cpp + BMGAPNMABPL_MOIKDFGJEDL_OFFSET))(this, BPAJCJIPEHO, MLOBIMPCAFD, PINOEPMCMDB, BCHJBMHGNIM);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + BMGAPNMABPL_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::UnityEngine::Canvas* COKGEJFDIKB()
	{
		return ((::UnityEngine::Canvas*(*)())((::PBYTE)hIl2Cpp + BMGAPNMABPL_COKGEJFDIKB_OFFSET))();
	}
};
