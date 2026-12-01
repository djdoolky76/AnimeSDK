#pragma once
#include "unitysdk/unitysdk.h"

class KPLCEBLOGJE;
namespace MoleMole { template <typename T> class TwoValue_1; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityColorLookupEffect; }
namespace System { class String; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::NAPRenderPipeline0 { class VolumeProfile_NativeSRP; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering::Universal { class ColorLookup; }

#define GBKPHPKCIAG_BNOABGJMBMJ_OFFSET UNITYSDK_OFFSET(0x1C7EEEC0)
#define GBKPHPKCIAG_HEBNOJALFOD_OFFSET UNITYSDK_OFFSET(0x1C7EE1C0)
#define GBKPHPKCIAG_JEMEIFENIHC_OFFSET UNITYSDK_OFFSET(0x1C7EE850)
#define GBKPHPKCIAG_JPGJIAABFHI_OFFSET UNITYSDK_OFFSET(0x1C7EFAD0)
#define GBKPHPKCIAG_MANANLADEPI_OFFSET UNITYSDK_OFFSET(0x1C7EF530)
#define GBKPHPKCIAG_PGIAKBJFJOB_OFFSET UNITYSDK_OFFSET(0x1C7EEB70)
#define GBKPHPKCIAG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1C7EFDF0)
#define GBKPHPKCIAG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7EE0E0)

inline static constexpr unsigned int GBKPHPKCIAG_TypeDefinitionIndex = 84875;

class GBKPHPKCIAG
{
public:
	::MoleMole::TwoValue_1<::System::Single>* DNLCDBCCLHF; // 0xA8
	::UnityEngine::Texture* HNABOIHHCMA; // 0xB0
	::MoleMole::TwoValue_1<::UnityEngine::Texture*>* IJHCGBEHEGL; // 0xB8
	::System::Single GOOIFDDDGGM; // 0xC0

	::System::Void _ctor(::System::String* JDLAGJINALO, ::MoleMole::Config::ConfigEntityColorLookupEffect* HBJOMBHDEDL, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigEntityColorLookupEffect*, ::UnityEngine::Rendering::Volume*, ::MoleMole::Battle::Entity*, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + GBKPHPKCIAG__CTOR_OFFSET))(this, JDLAGJINALO, HBJOMBHDEDL, EHIPABINMEE, MKBNOGBFFMD, DDBLBCBPECD);
	}

	::System::Void HEBNOJALFOD(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::ColorLookup* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::ColorLookup*))((::PBYTE)hIl2Cpp + GBKPHPKCIAG_HEBNOJALFOD_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void JEMEIFENIHC(::UnityEngine::Rendering::Universal::ColorLookup* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ColorLookup*, ::System::Single))((::PBYTE)hIl2Cpp + GBKPHPKCIAG_JEMEIFENIHC_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void PGIAKBJFJOB(::UnityEngine::Rendering::Universal::ColorLookup* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ColorLookup*, ::System::Single))((::PBYTE)hIl2Cpp + GBKPHPKCIAG_PGIAKBJFJOB_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void BNOABGJMBMJ(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::ColorLookup* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::ColorLookup*))((::PBYTE)hIl2Cpp + GBKPHPKCIAG_BNOABGJMBMJ_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void MANANLADEPI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::ColorLookup* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::ColorLookup*, ::System::Single))((::PBYTE)hIl2Cpp + GBKPHPKCIAG_MANANLADEPI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void JPGJIAABFHI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::ColorLookup* BHPENBJLFEP, ::System::Boolean EICANEFEHOE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::ColorLookup*, ::System::Boolean))((::PBYTE)hIl2Cpp + GBKPHPKCIAG_JPGJIAABFHI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, EICANEFEHOE);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBKPHPKCIAG_TOSTRING_OFFSET))(this);
	}
};
