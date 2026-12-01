#pragma once
#include "unitysdk/unitysdk.h"

class KPLCEBLOGJE;
namespace MoleMole { template <typename T> class TwoValue_1; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityNapContactShadowEffect; }
namespace System { class String; }
namespace UnityEngine::NAPRenderPipeline0 { class VolumeProfile_NativeSRP; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering::Universal { class NapContactShadow; }

#define FCLEBEMPOKA_BNOABGJMBMJ_OFFSET UNITYSDK_OFFSET(0x184C8AB0)
#define FCLEBEMPOKA_HEBNOJALFOD_OFFSET UNITYSDK_OFFSET(0x184C7300)
#define FCLEBEMPOKA_JEMEIFENIHC_OFFSET UNITYSDK_OFFSET(0x184C7C90)
#define FCLEBEMPOKA_JPGJIAABFHI_OFFSET UNITYSDK_OFFSET(0x184C9D10)
#define FCLEBEMPOKA_MANANLADEPI_OFFSET UNITYSDK_OFFSET(0x184C9320)
#define FCLEBEMPOKA_PGIAKBJFJOB_OFFSET UNITYSDK_OFFSET(0x184C8280)
#define FCLEBEMPOKA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x184CA300)
#define FCLEBEMPOKA__CTOR_OFFSET UNITYSDK_OFFSET(0x184C71F0)

inline static constexpr unsigned int FCLEBEMPOKA_TypeDefinitionIndex = 88874;

class FCLEBEMPOKA
{
public:
	::MoleMole::TwoValue_1<::System::Single>* EOEHEAKBENA; // 0xA8
	::MoleMole::TwoValue_1<::System::Int32>* IIBAKJIMKDL; // 0xB0
	::MoleMole::TwoValue_1<::System::Boolean>* MHKMIOMCFME; // 0xB8
	::System::Int32 NKJNFMJAIHC; // 0xC0
	::System::Boolean CDKCLIOLODB; // 0xC4
	::System::Byte _padding0[0x3];
	::System::Single CBNLBJMKLFO; // 0xC8

	::System::Void _ctor(::System::String* JDLAGJINALO, ::MoleMole::Config::ConfigEntityNapContactShadowEffect* HBJOMBHDEDL, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigEntityNapContactShadowEffect*, ::UnityEngine::Rendering::Volume*, ::MoleMole::Battle::Entity*, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + FCLEBEMPOKA__CTOR_OFFSET))(this, JDLAGJINALO, HBJOMBHDEDL, EHIPABINMEE, MKBNOGBFFMD, DDBLBCBPECD);
	}

	::System::Void HEBNOJALFOD(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::NapContactShadow* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::NapContactShadow*))((::PBYTE)hIl2Cpp + FCLEBEMPOKA_HEBNOJALFOD_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void JEMEIFENIHC(::UnityEngine::Rendering::Universal::NapContactShadow* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::NapContactShadow*, ::System::Single))((::PBYTE)hIl2Cpp + FCLEBEMPOKA_JEMEIFENIHC_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void PGIAKBJFJOB(::UnityEngine::Rendering::Universal::NapContactShadow* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::NapContactShadow*, ::System::Single))((::PBYTE)hIl2Cpp + FCLEBEMPOKA_PGIAKBJFJOB_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void BNOABGJMBMJ(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::NapContactShadow* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::NapContactShadow*))((::PBYTE)hIl2Cpp + FCLEBEMPOKA_BNOABGJMBMJ_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void MANANLADEPI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::NapContactShadow* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::NapContactShadow*, ::System::Single))((::PBYTE)hIl2Cpp + FCLEBEMPOKA_MANANLADEPI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void JPGJIAABFHI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::NapContactShadow* BHPENBJLFEP, ::System::Boolean EICANEFEHOE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::NapContactShadow*, ::System::Boolean))((::PBYTE)hIl2Cpp + FCLEBEMPOKA_JPGJIAABFHI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, EICANEFEHOE);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCLEBEMPOKA_TOSTRING_OFFSET))(this);
	}
};
