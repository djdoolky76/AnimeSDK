#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector4.h"

class KPLCEBLOGJE;
namespace MoleMole { template <typename T> class TwoValue_1; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityLiftGammaGainEffect; }
namespace System { class String; }
namespace UnityEngine::NAPRenderPipeline0 { class VolumeProfile_NativeSRP; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering::Universal { class LiftGammaGain; }

#define GCFBGCDIPOI_BNOABGJMBMJ_OFFSET UNITYSDK_OFFSET(0x1388CC30)
#define GCFBGCDIPOI_HEBNOJALFOD_OFFSET UNITYSDK_OFFSET(0x1388B380)
#define GCFBGCDIPOI_JEMEIFENIHC_OFFSET UNITYSDK_OFFSET(0x1388BF20)
#define GCFBGCDIPOI_JPGJIAABFHI_OFFSET UNITYSDK_OFFSET(0x1388DE50)
#define GCFBGCDIPOI_MANANLADEPI_OFFSET UNITYSDK_OFFSET(0x1388D620)
#define GCFBGCDIPOI_PGIAKBJFJOB_OFFSET UNITYSDK_OFFSET(0x1388C310)
#define GCFBGCDIPOI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1388E310)
#define GCFBGCDIPOI__CTOR_OFFSET UNITYSDK_OFFSET(0x1388B260)

inline static constexpr unsigned int GCFBGCDIPOI_TypeDefinitionIndex = 56026;

class GCFBGCDIPOI
{
public:
	::MoleMole::TwoValue_1<::UnityEngine::Vector4>* ONOBLJJJGPO; // 0xA8
	::MoleMole::TwoValue_1<::UnityEngine::Vector4>* BGGCBDPCKMP; // 0xB0
	::MoleMole::TwoValue_1<::UnityEngine::Vector4>* JPIGHNLJIJE; // 0xB8
	::UnityEngine::Vector4 GJPNHFMGCFK; // 0xC0
	::UnityEngine::Vector4 IKLEGMIGAKK; // 0xD0
	::UnityEngine::Vector4 BBPIEBDDNLN; // 0xE0

	::System::Void _ctor(::System::String* JDLAGJINALO, ::MoleMole::Config::ConfigEntityLiftGammaGainEffect* HBJOMBHDEDL, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigEntityLiftGammaGainEffect*, ::UnityEngine::Rendering::Volume*, ::MoleMole::Battle::Entity*, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + GCFBGCDIPOI__CTOR_OFFSET))(this, JDLAGJINALO, HBJOMBHDEDL, EHIPABINMEE, MKBNOGBFFMD, DDBLBCBPECD);
	}

	::System::Void HEBNOJALFOD(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::LiftGammaGain* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::LiftGammaGain*))((::PBYTE)hIl2Cpp + GCFBGCDIPOI_HEBNOJALFOD_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void JEMEIFENIHC(::UnityEngine::Rendering::Universal::LiftGammaGain* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LiftGammaGain*, ::System::Single))((::PBYTE)hIl2Cpp + GCFBGCDIPOI_JEMEIFENIHC_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void PGIAKBJFJOB(::UnityEngine::Rendering::Universal::LiftGammaGain* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LiftGammaGain*, ::System::Single))((::PBYTE)hIl2Cpp + GCFBGCDIPOI_PGIAKBJFJOB_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void BNOABGJMBMJ(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::LiftGammaGain* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::LiftGammaGain*))((::PBYTE)hIl2Cpp + GCFBGCDIPOI_BNOABGJMBMJ_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void MANANLADEPI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::LiftGammaGain* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::LiftGammaGain*, ::System::Single))((::PBYTE)hIl2Cpp + GCFBGCDIPOI_MANANLADEPI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void JPGJIAABFHI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::LiftGammaGain* BHPENBJLFEP, ::System::Boolean EICANEFEHOE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::LiftGammaGain*, ::System::Boolean))((::PBYTE)hIl2Cpp + GCFBGCDIPOI_JPGJIAABFHI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, EICANEFEHOE);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCFBGCDIPOI_TOSTRING_OFFSET))(this);
	}
};
