#pragma once
#include "unitysdk/unitysdk.h"

class KPLCEBLOGJE;
namespace MoleMole { template <typename T> class TwoValue_1; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityWhiteBalanceEffect; }
namespace System { class String; }
namespace UnityEngine::NAPRenderPipeline0 { class VolumeProfile_NativeSRP; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering::Universal { class WhiteBalance; }

#define HEMDCDGECEA_BNOABGJMBMJ_OFFSET UNITYSDK_OFFSET(0x18BFDA80)
#define HEMDCDGECEA_HEBNOJALFOD_OFFSET UNITYSDK_OFFSET(0x18BFCBF0)
#define HEMDCDGECEA_JEMEIFENIHC_OFFSET UNITYSDK_OFFSET(0x18BFD360)
#define HEMDCDGECEA_JPGJIAABFHI_OFFSET UNITYSDK_OFFSET(0x18BFE810)
#define HEMDCDGECEA_MANANLADEPI_OFFSET UNITYSDK_OFFSET(0x18BFE160)
#define HEMDCDGECEA_PGIAKBJFJOB_OFFSET UNITYSDK_OFFSET(0x18BFD6F0)
#define HEMDCDGECEA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x18BFEB80)
#define HEMDCDGECEA__CTOR_OFFSET UNITYSDK_OFFSET(0x18BFCB10)

inline static constexpr unsigned int HEMDCDGECEA_TypeDefinitionIndex = 70687;

class HEMDCDGECEA
{
public:
	::MoleMole::TwoValue_1<::System::Single>* ADGCGGBLFKC; // 0xA8
	::MoleMole::TwoValue_1<::System::Single>* NPKDOCHNNEC; // 0xB0
	::System::Single LJPMLJAENHP; // 0xB8
	::System::Single AJCBHBMEPIL; // 0xBC

	::System::Void _ctor(::System::String* JDLAGJINALO, ::MoleMole::Config::ConfigEntityWhiteBalanceEffect* HBJOMBHDEDL, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigEntityWhiteBalanceEffect*, ::UnityEngine::Rendering::Volume*, ::MoleMole::Battle::Entity*, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + HEMDCDGECEA__CTOR_OFFSET))(this, JDLAGJINALO, HBJOMBHDEDL, EHIPABINMEE, MKBNOGBFFMD, DDBLBCBPECD);
	}

	::System::Void HEBNOJALFOD(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::WhiteBalance* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::WhiteBalance*))((::PBYTE)hIl2Cpp + HEMDCDGECEA_HEBNOJALFOD_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void JEMEIFENIHC(::UnityEngine::Rendering::Universal::WhiteBalance* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::WhiteBalance*, ::System::Single))((::PBYTE)hIl2Cpp + HEMDCDGECEA_JEMEIFENIHC_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void PGIAKBJFJOB(::UnityEngine::Rendering::Universal::WhiteBalance* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::WhiteBalance*, ::System::Single))((::PBYTE)hIl2Cpp + HEMDCDGECEA_PGIAKBJFJOB_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void BNOABGJMBMJ(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::WhiteBalance* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::WhiteBalance*))((::PBYTE)hIl2Cpp + HEMDCDGECEA_BNOABGJMBMJ_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void MANANLADEPI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::WhiteBalance* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::WhiteBalance*, ::System::Single))((::PBYTE)hIl2Cpp + HEMDCDGECEA_MANANLADEPI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void JPGJIAABFHI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::WhiteBalance* BHPENBJLFEP, ::System::Boolean EICANEFEHOE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::WhiteBalance*, ::System::Boolean))((::PBYTE)hIl2Cpp + HEMDCDGECEA_JPGJIAABFHI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, EICANEFEHOE);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEMDCDGECEA_TOSTRING_OFFSET))(this);
	}
};
