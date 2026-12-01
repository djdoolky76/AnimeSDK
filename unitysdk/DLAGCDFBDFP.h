#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/MotionBlurDirection.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/MotionBlurMode.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/MotionBlurQuality.h"

class KPLCEBLOGJE;
namespace MoleMole { template <typename T> class TwoValue_1; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityMotionBlurEffect; }
namespace System { class String; }
namespace UnityEngine::NAPRenderPipeline0 { class VolumeProfile_NativeSRP; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering::Universal { class MotionBlur; }

#define DLAGCDFBDFP_BNOABGJMBMJ_OFFSET UNITYSDK_OFFSET(0x15515910)
#define DLAGCDFBDFP_HEBNOJALFOD_OFFSET UNITYSDK_OFFSET(0x15513AF0)
#define DLAGCDFBDFP_JEMEIFENIHC_OFFSET UNITYSDK_OFFSET(0x155147E0)
#define DLAGCDFBDFP_JPGJIAABFHI_OFFSET UNITYSDK_OFFSET(0x15517000)
#define DLAGCDFBDFP_MANANLADEPI_OFFSET UNITYSDK_OFFSET(0x155164D0)
#define DLAGCDFBDFP_PGIAKBJFJOB_OFFSET UNITYSDK_OFFSET(0x15515030)
#define DLAGCDFBDFP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x155174F0)
#define DLAGCDFBDFP__CTOR_OFFSET UNITYSDK_OFFSET(0x15513970)

inline static constexpr unsigned int DLAGCDFBDFP_TypeDefinitionIndex = 89503;

class DLAGCDFBDFP
{
public:
	::MoleMole::TwoValue_1<::System::Single>* LLFPPMMPHAL; // 0xA8
	::MoleMole::TwoValue_1<::UnityEngine::NAPRenderPipeline0::MotionBlurQuality>* LLBFKNLNOFN; // 0xB0
	::MoleMole::TwoValue_1<::System::Single>* KGFFLEBEKCN; // 0xB8
	::MoleMole::TwoValue_1<::UnityEngine::NAPRenderPipeline0::MotionBlurMode>* JPIAOOEBPAG; // 0xC0
	::MoleMole::TwoValue_1<::System::Single>* PPDCMPAOFIH; // 0xC8
	::MoleMole::TwoValue_1<::UnityEngine::NAPRenderPipeline0::MotionBlurDirection>* BAMPDAAPFKH; // 0xD0
	::UnityEngine::NAPRenderPipeline0::MotionBlurQuality PNIMLHPAGND; // 0xD8
	::System::Single JEBEDMGAMDK; // 0xDC
	::System::Single KKCJCFLAKLJ; // 0xE0
	::System::Single LEOHAJIHMNG; // 0xE4
	::UnityEngine::NAPRenderPipeline0::MotionBlurDirection OOJMDFKJHJM; // 0xE8
	::UnityEngine::NAPRenderPipeline0::MotionBlurMode BJCGOOPMHBJ; // 0xEC

	::System::Void _ctor(::System::String* JDLAGJINALO, ::MoleMole::Config::ConfigEntityMotionBlurEffect* HBJOMBHDEDL, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigEntityMotionBlurEffect*, ::UnityEngine::Rendering::Volume*, ::MoleMole::Battle::Entity*, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + DLAGCDFBDFP__CTOR_OFFSET))(this, JDLAGJINALO, HBJOMBHDEDL, EHIPABINMEE, MKBNOGBFFMD, DDBLBCBPECD);
	}

	::System::Void HEBNOJALFOD(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::MotionBlur* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::MotionBlur*))((::PBYTE)hIl2Cpp + DLAGCDFBDFP_HEBNOJALFOD_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void JEMEIFENIHC(::UnityEngine::Rendering::Universal::MotionBlur* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::MotionBlur*, ::System::Single))((::PBYTE)hIl2Cpp + DLAGCDFBDFP_JEMEIFENIHC_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void PGIAKBJFJOB(::UnityEngine::Rendering::Universal::MotionBlur* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::MotionBlur*, ::System::Single))((::PBYTE)hIl2Cpp + DLAGCDFBDFP_PGIAKBJFJOB_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void BNOABGJMBMJ(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::MotionBlur* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::MotionBlur*))((::PBYTE)hIl2Cpp + DLAGCDFBDFP_BNOABGJMBMJ_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void MANANLADEPI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::MotionBlur* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::MotionBlur*, ::System::Single))((::PBYTE)hIl2Cpp + DLAGCDFBDFP_MANANLADEPI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void JPGJIAABFHI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::MotionBlur* BHPENBJLFEP, ::System::Boolean EICANEFEHOE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::MotionBlur*, ::System::Boolean))((::PBYTE)hIl2Cpp + DLAGCDFBDFP_JPGJIAABFHI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, EICANEFEHOE);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLAGCDFBDFP_TOSTRING_OFFSET))(this);
	}
};
