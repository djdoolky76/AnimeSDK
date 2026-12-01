#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/FNAMMCDCDAD_EDMBDIKFFKL.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

class BNJOEJGAPLE_NOJMNJGFPLK;
namespace MoleMole::Timeline { class ChatPlusDialogBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FNAMMCDCDAD_CBHCDKFIGCH_OFFSET UNITYSDK_OFFSET(0x134B3CA0)
#define FNAMMCDCDAD_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x134B3E80)
#define FNAMMCDCDAD_EMGBOOMLHIA_OFFSET UNITYSDK_OFFSET(0x134B3780)
#define FNAMMCDCDAD_GJAIPDBAAOE_OFFSET UNITYSDK_OFFSET(0x134B3C40)
#define FNAMMCDCDAD_HCKJKIHIHOD_OFFSET UNITYSDK_OFFSET(0x134B3E90)
#define FNAMMCDCDAD_KOMCOGDOCMB_OFFSET UNITYSDK_OFFSET(0x134B3FF0)
#define FNAMMCDCDAD_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x134B3D10)
#define FNAMMCDCDAD_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x134B3DA0)
#define FNAMMCDCDAD_PLBGNMKGMIA_OFFSET UNITYSDK_OFFSET(0x134B3E70)
#define FNAMMCDCDAD_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x134B33E0)
#define FNAMMCDCDAD__CTOR_OFFSET UNITYSDK_OFFSET(0x134B3E60)

inline static constexpr unsigned int FNAMMCDCDAD_TypeDefinitionIndex = 56357;

class FNAMMCDCDAD : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::BNJOEJGAPLE_NOJMNJGFPLK* GOHPCFBGJJO; // 0x10
	::System::Int32 NEPBGKNCFMN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNAMMCDCDAD__CTOR_OFFSET))(this);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + FNAMMCDCDAD_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void OnGraphStart(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + FNAMMCDCDAD_ONGRAPHSTART_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnGraphStop(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + FNAMMCDCDAD_ONGRAPHSTOP_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void PLBGNMKGMIA(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + FNAMMCDCDAD_PLBGNMKGMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Collections::Generic::List_1<::System::Object*>* EMGBOOMLHIA(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + FNAMMCDCDAD_EMGBOOMLHIA_OFFSET))(this, BCHJBMHGNIM);
	}

	static ::System::Int32 CBHCDKFIGCH(::MoleMole::Timeline::ChatPlusDialogBehaviour* CDBPGMMLGIP)
	{
		return ((::System::Int32(*)(::MoleMole::Timeline::ChatPlusDialogBehaviour*))((::PBYTE)hIl2Cpp + FNAMMCDCDAD_CBHCDKFIGCH_OFFSET))(CDBPGMMLGIP);
	}

	::System::Void GJAIPDBAAOE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNAMMCDCDAD_GJAIPDBAAOE_OFFSET))(this);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + FNAMMCDCDAD_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	static ::System::Int32 HCKJKIHIHOD(::FNAMMCDCDAD_EDMBDIKFFKL CLNKAKKJGIA, ::FNAMMCDCDAD_EDMBDIKFFKL NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::FNAMMCDCDAD_EDMBDIKFFKL, ::FNAMMCDCDAD_EDMBDIKFFKL))((::PBYTE)hIl2Cpp + FNAMMCDCDAD_HCKJKIHIHOD_OFFSET))(CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Void KOMCOGDOCMB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + FNAMMCDCDAD_KOMCOGDOCMB_OFFSET))(this, JHCNJMPAMGC);
	}
};
