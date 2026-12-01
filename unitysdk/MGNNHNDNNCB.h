#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole { template <typename T> class TwoValue_1; }
namespace MoleMole::Config { class ConfigChromaticAberration; }
namespace System { class String; }
namespace UnityEngine::NAPRenderPipeline0 { class VolumeProfile_NativeSRP; }
namespace UnityEngine::Rendering::Universal { class ChromaticAberration; }

#define MGNNHNDNNCB_BNOABGJMBMJ_OFFSET UNITYSDK_OFFSET(0x15DD3EA0)
#define MGNNHNDNNCB_HEBNOJALFOD_OFFSET UNITYSDK_OFFSET(0x15DD3D80)
#define MGNNHNDNNCB_JEMEIFENIHC_OFFSET UNITYSDK_OFFSET(0x15DD4170)
#define MGNNHNDNNCB_JPGJIAABFHI_OFFSET UNITYSDK_OFFSET(0x15DD3CF0)
#define MGNNHNDNNCB_MANANLADEPI_OFFSET UNITYSDK_OFFSET(0x15DD42A0)
#define MGNNHNDNNCB_PGIAKBJFJOB_OFFSET UNITYSDK_OFFSET(0x15DD4090)
#define MGNNHNDNNCB__CTOR_OFFSET UNITYSDK_OFFSET(0x15DD3C60)

inline static constexpr unsigned int MGNNHNDNNCB_TypeDefinitionIndex = 68853;

class MGNNHNDNNCB
{
public:
	::MoleMole::TwoValue_1<::System::Single>* PPDCMPAOFIH; // 0xA8

	::System::Void _ctor(::System::String* JDLAGJINALO, ::MoleMole::Config::ConfigChromaticAberration* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigChromaticAberration*))((::PBYTE)hIl2Cpp + MGNNHNDNNCB__CTOR_OFFSET))(this, JDLAGJINALO, HBJOMBHDEDL);
	}

	::System::Void JPGJIAABFHI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::ChromaticAberration* BHPENBJLFEP, ::System::Boolean EICANEFEHOE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::ChromaticAberration*, ::System::Boolean))((::PBYTE)hIl2Cpp + MGNNHNDNNCB_JPGJIAABFHI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, EICANEFEHOE);
	}

	::System::Void HEBNOJALFOD(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::ChromaticAberration* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::ChromaticAberration*))((::PBYTE)hIl2Cpp + MGNNHNDNNCB_HEBNOJALFOD_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void BNOABGJMBMJ(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::ChromaticAberration* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::ChromaticAberration*))((::PBYTE)hIl2Cpp + MGNNHNDNNCB_BNOABGJMBMJ_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void PGIAKBJFJOB(::UnityEngine::Rendering::Universal::ChromaticAberration* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ChromaticAberration*, ::System::Single))((::PBYTE)hIl2Cpp + MGNNHNDNNCB_PGIAKBJFJOB_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void JEMEIFENIHC(::UnityEngine::Rendering::Universal::ChromaticAberration* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ChromaticAberration*, ::System::Single))((::PBYTE)hIl2Cpp + MGNNHNDNNCB_JEMEIFENIHC_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void MANANLADEPI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::ChromaticAberration* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::ChromaticAberration*, ::System::Single))((::PBYTE)hIl2Cpp + MGNNHNDNNCB_MANANLADEPI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, JIFKLPMPILA);
	}
};
