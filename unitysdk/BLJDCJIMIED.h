#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"

class KPLCEBLOGJE;
namespace MoleMole { template <typename T> class TwoValue_1; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityOldCRTEffect; }
namespace System { class String; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::NAPRenderPipeline0 { class VolumeProfile_NativeSRP; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering::Universal { class OldCRT; }

#define BLJDCJIMIED_BNOABGJMBMJ_OFFSET UNITYSDK_OFFSET(0x114F2DF0)
#define BLJDCJIMIED_HEBNOJALFOD_OFFSET UNITYSDK_OFFSET(0x114F1360)
#define BLJDCJIMIED_JEMEIFENIHC_OFFSET UNITYSDK_OFFSET(0x114F1E30)
#define BLJDCJIMIED_JPGJIAABFHI_OFFSET UNITYSDK_OFFSET(0x114F41E0)
#define BLJDCJIMIED_MANANLADEPI_OFFSET UNITYSDK_OFFSET(0x114F37A0)
#define BLJDCJIMIED_PGIAKBJFJOB_OFFSET UNITYSDK_OFFSET(0x114F2500)
#define BLJDCJIMIED_TOSTRING_OFFSET UNITYSDK_OFFSET(0x114F4720)
#define BLJDCJIMIED__CTOR_OFFSET UNITYSDK_OFFSET(0x114F1230)

inline static constexpr unsigned int BLJDCJIMIED_TypeDefinitionIndex = 72963;

class BLJDCJIMIED
{
public:
	::MoleMole::TwoValue_1<::System::Single>* BBEBANBJJFE; // 0xA8
	::MoleMole::TwoValue_1<::UnityEngine::Vector2>* GMCNEPEKGLB; // 0xB0
	::MoleMole::TwoValue_1<::UnityEngine::Texture*>* PHGIBINHGHB; // 0xB8
	::MoleMole::TwoValue_1<::System::Single>* IGKNFIGHPDO; // 0xC0
	::UnityEngine::Texture* LJOEPMCNLAL; // 0xC8
	::System::Single FKLOLFFBFDA; // 0xD0
	::System::Single BNHOIBEAAFE; // 0xD4
	::UnityEngine::Vector2 KJIDJANKJCC; // 0xD8

	::System::Void _ctor(::System::String* JDLAGJINALO, ::MoleMole::Config::ConfigEntityOldCRTEffect* HBJOMBHDEDL, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigEntityOldCRTEffect*, ::UnityEngine::Rendering::Volume*, ::MoleMole::Battle::Entity*, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + BLJDCJIMIED__CTOR_OFFSET))(this, JDLAGJINALO, HBJOMBHDEDL, EHIPABINMEE, MKBNOGBFFMD, DDBLBCBPECD);
	}

	::System::Void HEBNOJALFOD(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::OldCRT* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::OldCRT*))((::PBYTE)hIl2Cpp + BLJDCJIMIED_HEBNOJALFOD_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void JEMEIFENIHC(::UnityEngine::Rendering::Universal::OldCRT* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::OldCRT*, ::System::Single))((::PBYTE)hIl2Cpp + BLJDCJIMIED_JEMEIFENIHC_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void PGIAKBJFJOB(::UnityEngine::Rendering::Universal::OldCRT* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::OldCRT*, ::System::Single))((::PBYTE)hIl2Cpp + BLJDCJIMIED_PGIAKBJFJOB_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void BNOABGJMBMJ(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::OldCRT* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::OldCRT*))((::PBYTE)hIl2Cpp + BLJDCJIMIED_BNOABGJMBMJ_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void MANANLADEPI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::OldCRT* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::OldCRT*, ::System::Single))((::PBYTE)hIl2Cpp + BLJDCJIMIED_MANANLADEPI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void JPGJIAABFHI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::OldCRT* BHPENBJLFEP, ::System::Boolean EICANEFEHOE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::OldCRT*, ::System::Boolean))((::PBYTE)hIl2Cpp + BLJDCJIMIED_JPGJIAABFHI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, EICANEFEHOE);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLJDCJIMIED_TOSTRING_OFFSET))(this);
	}
};
