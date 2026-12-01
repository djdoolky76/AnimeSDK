#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/FilmGrainLookup.h"

class KPLCEBLOGJE;
namespace MoleMole { template <typename T> class TwoValue_1; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityFilmGrain; }
namespace System { class String; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::NAPRenderPipeline0 { class VolumeProfile_NativeSRP; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering::Universal { class FilmGrain; }

#define BHNBMDDLPLA_BNOABGJMBMJ_OFFSET UNITYSDK_OFFSET(0x13763D00)
#define BHNBMDDLPLA_HEBNOJALFOD_OFFSET UNITYSDK_OFFSET(0x13762620)
#define BHNBMDDLPLA_JEMEIFENIHC_OFFSET UNITYSDK_OFFSET(0x137630C0)
#define BHNBMDDLPLA_JPGJIAABFHI_OFFSET UNITYSDK_OFFSET(0x13764F70)
#define BHNBMDDLPLA_MANANLADEPI_OFFSET UNITYSDK_OFFSET(0x137646F0)
#define BHNBMDDLPLA_PGIAKBJFJOB_OFFSET UNITYSDK_OFFSET(0x13763670)
#define BHNBMDDLPLA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x137653F0)
#define BHNBMDDLPLA__CTOR_OFFSET UNITYSDK_OFFSET(0x137624E0)

inline static constexpr unsigned int BHNBMDDLPLA_TypeDefinitionIndex = 86909;

class BHNBMDDLPLA
{
public:
	::MoleMole::TwoValue_1<::UnityEngine::Rendering::Universal::FilmGrainLookup>* GLLFFBJLCLH; // 0xA8
	::UnityEngine::Texture* HNABOIHHCMA; // 0xB0
	::MoleMole::TwoValue_1<::System::Single>* JOICPAKJHAC; // 0xB8
	::MoleMole::TwoValue_1<::System::Single>* PPDCMPAOFIH; // 0xC0
	::MoleMole::TwoValue_1<::UnityEngine::Texture*>* IJHCGBEHEGL; // 0xC8
	::System::Single KKCJCFLAKLJ; // 0xD0
	::System::Single CEOFOAEHGDE; // 0xD4
	::UnityEngine::Rendering::Universal::FilmGrainLookup JMECLJKOJPO; // 0xD8

	::System::Void _ctor(::System::String* JDLAGJINALO, ::MoleMole::Config::ConfigEntityFilmGrain* HBJOMBHDEDL, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigEntityFilmGrain*, ::UnityEngine::Rendering::Volume*, ::MoleMole::Battle::Entity*, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + BHNBMDDLPLA__CTOR_OFFSET))(this, JDLAGJINALO, HBJOMBHDEDL, EHIPABINMEE, MKBNOGBFFMD, DDBLBCBPECD);
	}

	::System::Void HEBNOJALFOD(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::FilmGrain* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::FilmGrain*))((::PBYTE)hIl2Cpp + BHNBMDDLPLA_HEBNOJALFOD_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void JEMEIFENIHC(::UnityEngine::Rendering::Universal::FilmGrain* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::FilmGrain*, ::System::Single))((::PBYTE)hIl2Cpp + BHNBMDDLPLA_JEMEIFENIHC_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void PGIAKBJFJOB(::UnityEngine::Rendering::Universal::FilmGrain* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::FilmGrain*, ::System::Single))((::PBYTE)hIl2Cpp + BHNBMDDLPLA_PGIAKBJFJOB_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void BNOABGJMBMJ(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::FilmGrain* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::FilmGrain*))((::PBYTE)hIl2Cpp + BHNBMDDLPLA_BNOABGJMBMJ_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void MANANLADEPI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::FilmGrain* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::FilmGrain*, ::System::Single))((::PBYTE)hIl2Cpp + BHNBMDDLPLA_MANANLADEPI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void JPGJIAABFHI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::FilmGrain* BHPENBJLFEP, ::System::Boolean EICANEFEHOE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::FilmGrain*, ::System::Boolean))((::PBYTE)hIl2Cpp + BHNBMDDLPLA_JPGJIAABFHI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, EICANEFEHOE);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHNBMDDLPLA_TOSTRING_OFFSET))(this);
	}
};
