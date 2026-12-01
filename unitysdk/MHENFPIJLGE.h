#pragma once
#include "unitysdk/unitysdk.h"

class KPLCEBLOGJE;
namespace MoleMole { template <typename T> class TwoValue_1; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityPartialBlurEffect; }
namespace System { class String; }
namespace UnityEngine::NAPRenderPipeline0 { class VolumeProfile_NativeSRP; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering::Universal { class PartialBlur; }

#define MHENFPIJLGE_BNOABGJMBMJ_OFFSET UNITYSDK_OFFSET(0x142618C0)
#define MHENFPIJLGE_HEBNOJALFOD_OFFSET UNITYSDK_OFFSET(0x1425F530)
#define MHENFPIJLGE_JEMEIFENIHC_OFFSET UNITYSDK_OFFSET(0x14260330)
#define MHENFPIJLGE_JPGJIAABFHI_OFFSET UNITYSDK_OFFSET(0x14263300)
#define MHENFPIJLGE_MANANLADEPI_OFFSET UNITYSDK_OFFSET(0x14262480)
#define MHENFPIJLGE_PGIAKBJFJOB_OFFSET UNITYSDK_OFFSET(0x14260CC0)
#define MHENFPIJLGE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14263B00)
#define MHENFPIJLGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1425F3D0)

inline static constexpr unsigned int MHENFPIJLGE_TypeDefinitionIndex = 54749;

class MHENFPIJLGE
{
public:
	::MoleMole::TwoValue_1<::System::Int32>* ACFILBCDIAL; // 0xA8
	::MoleMole::TwoValue_1<::System::Single>* HACCGKFLJFP; // 0xB0
	::MoleMole::TwoValue_1<::System::Int32>* MGKOGPOLLFB; // 0xB8
	::MoleMole::TwoValue_1<::System::Boolean>* NLEAFIAJKJB; // 0xC0
	::MoleMole::TwoValue_1<::System::Single>* PKJLBCKLGKG; // 0xC8
	::System::Single FINJNJJACBG; // 0xD0
	::System::Int32 GOPBOHPJHDB; // 0xD4
	::System::Boolean FAHKOMKMLIF; // 0xD8
	::System::Byte _padding0[0x3];
	::System::Int32 IJMBIKPNOKL; // 0xDC
	::System::Single KLEAPMJDIEK; // 0xE0

	::System::Void _ctor(::System::String* JDLAGJINALO, ::MoleMole::Config::ConfigEntityPartialBlurEffect* HBJOMBHDEDL, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigEntityPartialBlurEffect*, ::UnityEngine::Rendering::Volume*, ::MoleMole::Battle::Entity*, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + MHENFPIJLGE__CTOR_OFFSET))(this, JDLAGJINALO, HBJOMBHDEDL, EHIPABINMEE, MKBNOGBFFMD, DDBLBCBPECD);
	}

	::System::Void HEBNOJALFOD(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::PartialBlur* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::PartialBlur*))((::PBYTE)hIl2Cpp + MHENFPIJLGE_HEBNOJALFOD_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void JEMEIFENIHC(::UnityEngine::Rendering::Universal::PartialBlur* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::PartialBlur*, ::System::Single))((::PBYTE)hIl2Cpp + MHENFPIJLGE_JEMEIFENIHC_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void PGIAKBJFJOB(::UnityEngine::Rendering::Universal::PartialBlur* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::PartialBlur*, ::System::Single))((::PBYTE)hIl2Cpp + MHENFPIJLGE_PGIAKBJFJOB_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void BNOABGJMBMJ(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::PartialBlur* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::PartialBlur*))((::PBYTE)hIl2Cpp + MHENFPIJLGE_BNOABGJMBMJ_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void MANANLADEPI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::PartialBlur* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::PartialBlur*, ::System::Single))((::PBYTE)hIl2Cpp + MHENFPIJLGE_MANANLADEPI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void JPGJIAABFHI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::PartialBlur* BHPENBJLFEP, ::System::Boolean EICANEFEHOE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::PartialBlur*, ::System::Boolean))((::PBYTE)hIl2Cpp + MHENFPIJLGE_JPGJIAABFHI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, EICANEFEHOE);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHENFPIJLGE_TOSTRING_OFFSET))(this);
	}
};
