#pragma once
#include "unitysdk/unitysdk.h"

class KPLCEBLOGJE;
namespace MoleMole { template <typename T> class TwoValue_1; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityCharacterVolumeProxyEffect; }
namespace System { class String; }
namespace UnityEngine::NAPRenderPipeline0 { class VolumeProfile_NativeSRP; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering::Universal { class CharacterVolumeProxy; }

#define JBCKLEHGHPI_BNOABGJMBMJ_OFFSET UNITYSDK_OFFSET(0x18EEF130)
#define JBCKLEHGHPI_HEBNOJALFOD_OFFSET UNITYSDK_OFFSET(0x18EEE7E0)
#define JBCKLEHGHPI_JEMEIFENIHC_OFFSET UNITYSDK_OFFSET(0x18EEED30)
#define JBCKLEHGHPI_JPGJIAABFHI_OFFSET UNITYSDK_OFFSET(0x18EEFB20)
#define JBCKLEHGHPI_MANANLADEPI_OFFSET UNITYSDK_OFFSET(0x18EEF660)
#define JBCKLEHGHPI_PGIAKBJFJOB_OFFSET UNITYSDK_OFFSET(0x18EEEF30)
#define JBCKLEHGHPI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x18EEFDF0)
#define JBCKLEHGHPI__CTOR_OFFSET UNITYSDK_OFFSET(0x18EEE730)

inline static constexpr unsigned int JBCKLEHGHPI_TypeDefinitionIndex = 41790;

class JBCKLEHGHPI
{
public:
	::MoleMole::TwoValue_1<::System::Single>* IGAOCFMJDAI; // 0xA8
	::System::Single NCNAHDJLLMB; // 0xB0

	::System::Void _ctor(::System::String* JDLAGJINALO, ::MoleMole::Config::ConfigEntityCharacterVolumeProxyEffect* HBJOMBHDEDL, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigEntityCharacterVolumeProxyEffect*, ::UnityEngine::Rendering::Volume*, ::MoleMole::Battle::Entity*, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + JBCKLEHGHPI__CTOR_OFFSET))(this, JDLAGJINALO, HBJOMBHDEDL, EHIPABINMEE, MKBNOGBFFMD, DDBLBCBPECD);
	}

	::System::Void HEBNOJALFOD(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::CharacterVolumeProxy* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::CharacterVolumeProxy*))((::PBYTE)hIl2Cpp + JBCKLEHGHPI_HEBNOJALFOD_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void JEMEIFENIHC(::UnityEngine::Rendering::Universal::CharacterVolumeProxy* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CharacterVolumeProxy*, ::System::Single))((::PBYTE)hIl2Cpp + JBCKLEHGHPI_JEMEIFENIHC_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void PGIAKBJFJOB(::UnityEngine::Rendering::Universal::CharacterVolumeProxy* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CharacterVolumeProxy*, ::System::Single))((::PBYTE)hIl2Cpp + JBCKLEHGHPI_PGIAKBJFJOB_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void BNOABGJMBMJ(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::CharacterVolumeProxy* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::CharacterVolumeProxy*))((::PBYTE)hIl2Cpp + JBCKLEHGHPI_BNOABGJMBMJ_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void MANANLADEPI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::CharacterVolumeProxy* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::CharacterVolumeProxy*, ::System::Single))((::PBYTE)hIl2Cpp + JBCKLEHGHPI_MANANLADEPI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void JPGJIAABFHI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::CharacterVolumeProxy* BHPENBJLFEP, ::System::Boolean EICANEFEHOE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::CharacterVolumeProxy*, ::System::Boolean))((::PBYTE)hIl2Cpp + JBCKLEHGHPI_JPGJIAABFHI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, EICANEFEHOE);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBCKLEHGHPI_TOSTRING_OFFSET))(this);
	}
};
