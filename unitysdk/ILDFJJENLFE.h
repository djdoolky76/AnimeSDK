#pragma once
#include "unitysdk/unitysdk.h"

class KPLCEBLOGJE;
namespace MoleMole { template <typename T> class TwoValue_1; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityPaniniProjectionEffect; }
namespace System { class String; }
namespace UnityEngine::NAPRenderPipeline0 { class VolumeProfile_NativeSRP; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering::Universal { class PaniniProjection; }

#define ILDFJJENLFE_BNOABGJMBMJ_OFFSET UNITYSDK_OFFSET(0x14D67290)
#define ILDFJJENLFE_HEBNOJALFOD_OFFSET UNITYSDK_OFFSET(0x14D66400)
#define ILDFJJENLFE_JEMEIFENIHC_OFFSET UNITYSDK_OFFSET(0x14D66B70)
#define ILDFJJENLFE_JPGJIAABFHI_OFFSET UNITYSDK_OFFSET(0x14D68010)
#define ILDFJJENLFE_MANANLADEPI_OFFSET UNITYSDK_OFFSET(0x14D67960)
#define ILDFJJENLFE_PGIAKBJFJOB_OFFSET UNITYSDK_OFFSET(0x14D66F00)
#define ILDFJJENLFE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14D68380)
#define ILDFJJENLFE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D66320)

inline static constexpr unsigned int ILDFJJENLFE_TypeDefinitionIndex = 64607;

class ILDFJJENLFE
{
public:
	::MoleMole::TwoValue_1<::System::Single>* EPIDNNFKCKE; // 0xA8
	::MoleMole::TwoValue_1<::System::Single>* NJAFIONAGCA; // 0xB0
	::System::Single PMHMKHEAHMA; // 0xB8
	::System::Single MGIDPEPJLHG; // 0xBC

	::System::Void _ctor(::System::String* JDLAGJINALO, ::MoleMole::Config::ConfigEntityPaniniProjectionEffect* HBJOMBHDEDL, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigEntityPaniniProjectionEffect*, ::UnityEngine::Rendering::Volume*, ::MoleMole::Battle::Entity*, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + ILDFJJENLFE__CTOR_OFFSET))(this, JDLAGJINALO, HBJOMBHDEDL, EHIPABINMEE, MKBNOGBFFMD, DDBLBCBPECD);
	}

	::System::Void HEBNOJALFOD(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::PaniniProjection* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::PaniniProjection*))((::PBYTE)hIl2Cpp + ILDFJJENLFE_HEBNOJALFOD_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void JEMEIFENIHC(::UnityEngine::Rendering::Universal::PaniniProjection* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::PaniniProjection*, ::System::Single))((::PBYTE)hIl2Cpp + ILDFJJENLFE_JEMEIFENIHC_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void PGIAKBJFJOB(::UnityEngine::Rendering::Universal::PaniniProjection* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::PaniniProjection*, ::System::Single))((::PBYTE)hIl2Cpp + ILDFJJENLFE_PGIAKBJFJOB_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void BNOABGJMBMJ(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::PaniniProjection* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::PaniniProjection*))((::PBYTE)hIl2Cpp + ILDFJJENLFE_BNOABGJMBMJ_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void MANANLADEPI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::PaniniProjection* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::PaniniProjection*, ::System::Single))((::PBYTE)hIl2Cpp + ILDFJJENLFE_MANANLADEPI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void JPGJIAABFHI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::PaniniProjection* BHPENBJLFEP, ::System::Boolean EICANEFEHOE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::PaniniProjection*, ::System::Boolean))((::PBYTE)hIl2Cpp + ILDFJJENLFE_JPGJIAABFHI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, EICANEFEHOE);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILDFJJENLFE_TOSTRING_OFFSET))(this);
	}
};
