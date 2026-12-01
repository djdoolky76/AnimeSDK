#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"

class KPLCEBLOGJE;
namespace MoleMole { template <typename T> class TwoValue_1; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityCausticsEffect; }
namespace System { class String; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::NAPRenderPipeline0 { class VolumeProfile_NativeSRP; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering::Universal { class Caustics; }

#define LOOEBANKLDC_BNOABGJMBMJ_OFFSET UNITYSDK_OFFSET(0x1D33EE80)
#define LOOEBANKLDC_HEBNOJALFOD_OFFSET UNITYSDK_OFFSET(0x1D33A5A0)
#define LOOEBANKLDC_JEMEIFENIHC_OFFSET UNITYSDK_OFFSET(0x1D33C540)
#define LOOEBANKLDC_JPGJIAABFHI_OFFSET UNITYSDK_OFFSET(0x1D342350)
#define LOOEBANKLDC_MANANLADEPI_OFFSET UNITYSDK_OFFSET(0x1D3407C0)
#define LOOEBANKLDC_PGIAKBJFJOB_OFFSET UNITYSDK_OFFSET(0x1D33D8E0)
#define LOOEBANKLDC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1D342FF0)
#define LOOEBANKLDC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D33A330)

inline static constexpr unsigned int LOOEBANKLDC_TypeDefinitionIndex = 89748;

class LOOEBANKLDC
{
public:
	::MoleMole::TwoValue_1<::System::Single>* IEOBKOHJJOP; // 0xA8
	::MoleMole::TwoValue_1<::UnityEngine::Texture*>* JECNKGJANPM; // 0xB0
	::MoleMole::TwoValue_1<::System::Single>* LPBPCGMGOCP; // 0xB8
	::MoleMole::TwoValue_1<::System::Single>* FJFJKOMKNHN; // 0xC0
	::MoleMole::TwoValue_1<::System::Single>* MMOFDGBIOMC; // 0xC8
	::UnityEngine::Texture* PLCBEFOGAMA; // 0xD0
	::MoleMole::TwoValue_1<::System::Boolean>* FHDJGGFPCAL; // 0xD8
	::MoleMole::TwoValue_1<::System::Single>* HEAFLEIPINH; // 0xE0
	::MoleMole::TwoValue_1<::System::Single>* NEIGJBAHMHF; // 0xE8
	::MoleMole::TwoValue_1<::System::Single>* CJCDFHNEAMM; // 0xF0
	::MoleMole::TwoValue_1<::System::Single>* KOIOPKOHPAD; // 0xF8
	::MoleMole::TwoValue_1<::System::Single>* MAKIALBKPNO; // 0x100
	::MoleMole::TwoValue_1<::UnityEngine::Color>* DMHGJHPIGOC; // 0x108
	::System::Boolean MIKFOAPMPML; // 0x110
	::System::Byte _padding0[0x3];
	::System::Single GNJNHFEMPDM; // 0x114
	::System::Single BELHDMKDMNF; // 0x118
	::UnityEngine::Color OOPHNNFIFJG; // 0x11C
	::System::Single FAAABPLCMAI; // 0x12C
	::System::Single PPLHOIJEBJF; // 0x130
	::System::Single CAPOOGAANLE; // 0x134
	::System::Single MNEIICPHLEC; // 0x138
	::System::Single AMPDDJGOMDP; // 0x13C
	::System::Single INDLFBHDLLE; // 0x140
	::System::Single MDGJNFEJKML; // 0x144

	::System::Void _ctor(::System::String* JDLAGJINALO, ::MoleMole::Config::ConfigEntityCausticsEffect* HBJOMBHDEDL, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigEntityCausticsEffect*, ::UnityEngine::Rendering::Volume*, ::MoleMole::Battle::Entity*, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + LOOEBANKLDC__CTOR_OFFSET))(this, JDLAGJINALO, HBJOMBHDEDL, EHIPABINMEE, MKBNOGBFFMD, DDBLBCBPECD);
	}

	::System::Void HEBNOJALFOD(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::Caustics* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::Caustics*))((::PBYTE)hIl2Cpp + LOOEBANKLDC_HEBNOJALFOD_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void JEMEIFENIHC(::UnityEngine::Rendering::Universal::Caustics* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Caustics*, ::System::Single))((::PBYTE)hIl2Cpp + LOOEBANKLDC_JEMEIFENIHC_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void PGIAKBJFJOB(::UnityEngine::Rendering::Universal::Caustics* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Caustics*, ::System::Single))((::PBYTE)hIl2Cpp + LOOEBANKLDC_PGIAKBJFJOB_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void BNOABGJMBMJ(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::Caustics* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::Caustics*))((::PBYTE)hIl2Cpp + LOOEBANKLDC_BNOABGJMBMJ_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void MANANLADEPI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::Caustics* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::Caustics*, ::System::Single))((::PBYTE)hIl2Cpp + LOOEBANKLDC_MANANLADEPI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void JPGJIAABFHI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::Caustics* BHPENBJLFEP, ::System::Boolean EICANEFEHOE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::Caustics*, ::System::Boolean))((::PBYTE)hIl2Cpp + LOOEBANKLDC_JPGJIAABFHI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, EICANEFEHOE);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOEBANKLDC_TOSTRING_OFFSET))(this);
	}
};
