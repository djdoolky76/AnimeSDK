#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ActivityRhythmClickBeatmapConfig; }
namespace MoleMole { class ActivityRhythmClickBeatmapConfig_BeatMap; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FEAJGHKOICG_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x154EB010)
#define FEAJGHKOICG_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x154EB500)
#define FEAJGHKOICG_OOIDILHAKKG_OFFSET UNITYSDK_OFFSET(0x154EB5F0)
#define FEAJGHKOICG_PABKDKMGFLB_OFFSET UNITYSDK_OFFSET(0x154EB880)
#define FEAJGHKOICG__CTOR_OFFSET UNITYSDK_OFFSET(0x154EB000)

inline static constexpr unsigned int FEAJGHKOICG_TypeDefinitionIndex = 57212;

class FEAJGHKOICG : public ::System::Object
{
public:
	static ::MoleMole::ActivityRhythmClickBeatmapConfig** StaticGet_HBJOMBHDEDL()
	{
		return (::MoleMole::ActivityRhythmClickBeatmapConfig**)Il2CppClass::FromTypeDefinitionIndex(FEAJGHKOICG_TypeDefinitionIndex)->GetStaticField(0x40DE0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEAJGHKOICG__CTOR_OFFSET))(this);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + FEAJGHKOICG_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + FEAJGHKOICG_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::ActivityRhythmClickBeatmapConfig_BeatMap* OOIDILHAKKG(::System::String* NEMKIJAJPDC)
	{
		return ((::MoleMole::ActivityRhythmClickBeatmapConfig_BeatMap*(*)(::System::String*))((::PBYTE)hIl2Cpp + FEAJGHKOICG_OOIDILHAKKG_OFFSET))(NEMKIJAJPDC);
	}

	static ::System::Single PABKDKMGFLB(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Single(*)(::System::String*))((::PBYTE)hIl2Cpp + FEAJGHKOICG_PABKDKMGFLB_OFFSET))(NEMKIJAJPDC);
	}
};
