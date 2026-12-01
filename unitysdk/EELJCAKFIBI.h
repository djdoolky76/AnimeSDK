#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"

class KPLCEBLOGJE;
namespace MoleMole { template <typename T> class TwoValue_1; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntitySplitToningEffect; }
namespace System { class String; }
namespace UnityEngine::NAPRenderPipeline0 { class VolumeProfile_NativeSRP; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering::Universal { class SplitToning; }

#define EELJCAKFIBI_BNOABGJMBMJ_OFFSET UNITYSDK_OFFSET(0x156A0240)
#define EELJCAKFIBI_HEBNOJALFOD_OFFSET UNITYSDK_OFFSET(0x1569ED10)
#define EELJCAKFIBI_JEMEIFENIHC_OFFSET UNITYSDK_OFFSET(0x1569F800)
#define EELJCAKFIBI_JPGJIAABFHI_OFFSET UNITYSDK_OFFSET(0x156A1420)
#define EELJCAKFIBI_MANANLADEPI_OFFSET UNITYSDK_OFFSET(0x156A0BC0)
#define EELJCAKFIBI_PGIAKBJFJOB_OFFSET UNITYSDK_OFFSET(0x1569FC80)
#define EELJCAKFIBI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x156A18B0)
#define EELJCAKFIBI__CTOR_OFFSET UNITYSDK_OFFSET(0x1569EBF0)

inline static constexpr unsigned int EELJCAKFIBI_TypeDefinitionIndex = 96868;

class EELJCAKFIBI
{
public:
	::MoleMole::TwoValue_1<::UnityEngine::Color>* AENELCMLMGC; // 0xA8
	::MoleMole::TwoValue_1<::System::Single>* FCKFGPKFCAA; // 0xB0
	::MoleMole::TwoValue_1<::UnityEngine::Color>* PMGFKODDDJO; // 0xB8
	::System::Single JFEMMBFFILH; // 0xC0
	::UnityEngine::Color PGMFIJNEMIB; // 0xC4
	::UnityEngine::Color OKGDLKEDBHM; // 0xD4

	::System::Void _ctor(::System::String* JDLAGJINALO, ::MoleMole::Config::ConfigEntitySplitToningEffect* HBJOMBHDEDL, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigEntitySplitToningEffect*, ::UnityEngine::Rendering::Volume*, ::MoleMole::Battle::Entity*, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + EELJCAKFIBI__CTOR_OFFSET))(this, JDLAGJINALO, HBJOMBHDEDL, EHIPABINMEE, MKBNOGBFFMD, DDBLBCBPECD);
	}

	::System::Void HEBNOJALFOD(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::SplitToning* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::SplitToning*))((::PBYTE)hIl2Cpp + EELJCAKFIBI_HEBNOJALFOD_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void JEMEIFENIHC(::UnityEngine::Rendering::Universal::SplitToning* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::SplitToning*, ::System::Single))((::PBYTE)hIl2Cpp + EELJCAKFIBI_JEMEIFENIHC_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void PGIAKBJFJOB(::UnityEngine::Rendering::Universal::SplitToning* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::SplitToning*, ::System::Single))((::PBYTE)hIl2Cpp + EELJCAKFIBI_PGIAKBJFJOB_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void BNOABGJMBMJ(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::SplitToning* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::SplitToning*))((::PBYTE)hIl2Cpp + EELJCAKFIBI_BNOABGJMBMJ_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void MANANLADEPI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::SplitToning* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::SplitToning*, ::System::Single))((::PBYTE)hIl2Cpp + EELJCAKFIBI_MANANLADEPI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void JPGJIAABFHI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::SplitToning* BHPENBJLFEP, ::System::Boolean EICANEFEHOE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::SplitToning*, ::System::Boolean))((::PBYTE)hIl2Cpp + EELJCAKFIBI_JPGJIAABFHI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, EICANEFEHOE);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EELJCAKFIBI_TOSTRING_OFFSET))(this);
	}
};
