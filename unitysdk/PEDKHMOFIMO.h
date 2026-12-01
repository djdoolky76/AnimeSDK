#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PEDKHMOFIMO_HLEPPPHBGAK.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class SplitToningBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PEDKHMOFIMO_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x180286B0)
#define PEDKHMOFIMO_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x18028690)
#define PEDKHMOFIMO_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x180286A0)
#define PEDKHMOFIMO_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x180278D0)
#define PEDKHMOFIMO_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x18027720)
#define PEDKHMOFIMO_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x18027800)
#define PEDKHMOFIMO_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x18027EB0)
#define PEDKHMOFIMO__CTOR_OFFSET UNITYSDK_OFFSET(0x18028600)

inline static constexpr unsigned int PEDKHMOFIMO_TypeDefinitionIndex = 43042;

class PEDKHMOFIMO
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Timeline::SplitToningBehaviour*>* AKGKAAAGOOH; // 0x28
	::UnityEngine::Color AENELCMLMGC; // 0x30
	::UnityEngine::Color PMGFKODDDJO; // 0x40
	::PEDKHMOFIMO_HLEPPPHBGAK EGJBLOIMPNA; // 0x50
	::System::Boolean JNOOOHKBNHJ; // 0x84
	::System::Boolean FAGDLBGDECJ; // 0x85
	::System::Boolean MHKMIOMCFME; // 0x86
	::System::Boolean MGOOFPJBBGC; // 0x87
	::System::Single FCKFGPKFCAA; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEDKHMOFIMO__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEDKHMOFIMO_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + PEDKHMOFIMO_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + PEDKHMOFIMO_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEDKHMOFIMO_DHKMEGPEOEG_OFFSET))(this);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + PEDKHMOFIMO_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PEDKHMOFIMO_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + PEDKHMOFIMO_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
