#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class CinemaSingleBeatMapConfig; }
namespace MoleMole { class CinemaSingleBeatMapConfig_BeatMap; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define POLLJOKPOPP_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1FF9CFD0)
#define POLLJOKPOPP_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1FF9CEE0)
#define POLLJOKPOPP_OHCEPGBNDJD_OFFSET UNITYSDK_OFFSET(0x1FF9D1F0)
#define POLLJOKPOPP_OOIDILHAKKG_OFFSET UNITYSDK_OFFSET(0x1FF9D5D0)
#define POLLJOKPOPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1FF9CED0)

inline static constexpr unsigned int POLLJOKPOPP_TypeDefinitionIndex = 58946;

class POLLJOKPOPP : public ::System::Object
{
public:
	static ::MoleMole::CinemaSingleBeatMapConfig** StaticGet_HBJOMBHDEDL()
	{
		return (::MoleMole::CinemaSingleBeatMapConfig**)Il2CppClass::FromTypeDefinitionIndex(POLLJOKPOPP_TypeDefinitionIndex)->GetStaticField(0x47E90);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLLJOKPOPP__CTOR_OFFSET))(this);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + POLLJOKPOPP_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Int32 OHCEPGBNDJD(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + POLLJOKPOPP_OHCEPGBNDJD_OFFSET))(NEMKIJAJPDC);
	}

	static ::MoleMole::CinemaSingleBeatMapConfig_BeatMap* OOIDILHAKKG(::System::String* NEMKIJAJPDC)
	{
		return ((::MoleMole::CinemaSingleBeatMapConfig_BeatMap*(*)(::System::String*))((::PBYTE)hIl2Cpp + POLLJOKPOPP_OOIDILHAKKG_OFFSET))(NEMKIJAJPDC);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POLLJOKPOPP_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
