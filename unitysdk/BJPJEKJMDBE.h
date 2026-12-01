#pragma once
#include "unitysdk/unitysdk.h"

class KPLCEBLOGJE;
namespace MoleMole { template <typename T> class TwoValue_1; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityGaussianBlurEffect; }
namespace System { class String; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::NAPRenderPipeline0 { class VolumeProfile_NativeSRP; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering::Universal { class GaussianBlur; }

#define BJPJEKJMDBE_BNOABGJMBMJ_OFFSET UNITYSDK_OFFSET(0x1677AB30)
#define BJPJEKJMDBE_HEBNOJALFOD_OFFSET UNITYSDK_OFFSET(0x167780B0)
#define BJPJEKJMDBE_JEMEIFENIHC_OFFSET UNITYSDK_OFFSET(0x16779080)
#define BJPJEKJMDBE_JPGJIAABFHI_OFFSET UNITYSDK_OFFSET(0x1677C920)
#define BJPJEKJMDBE_MANANLADEPI_OFFSET UNITYSDK_OFFSET(0x1677B8F0)
#define BJPJEKJMDBE_PGIAKBJFJOB_OFFSET UNITYSDK_OFFSET(0x16779C70)
#define BJPJEKJMDBE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1677D150)
#define BJPJEKJMDBE__CTOR_OFFSET UNITYSDK_OFFSET(0x16777F00)

inline static constexpr unsigned int BJPJEKJMDBE_TypeDefinitionIndex = 86823;

class BJPJEKJMDBE
{
public:
	::UnityEngine::Texture* LIBCGBLHMOE; // 0xA8
	::MoleMole::TwoValue_1<::System::Boolean>* KLOACFCCDKD; // 0xB0
	::MoleMole::TwoValue_1<::System::Single>* HACCGKFLJFP; // 0xB8
	::MoleMole::TwoValue_1<::System::Int32>* GDNOHOJFKKJ; // 0xC0
	::MoleMole::TwoValue_1<::UnityEngine::Texture*>* DKIGNFFCEME; // 0xC8
	::MoleMole::TwoValue_1<::System::Single>* JBMECHJGBFH; // 0xD0
	::MoleMole::TwoValue_1<::System::Boolean>* APDGFGEPEBL; // 0xD8
	::MoleMole::TwoValue_1<::System::Single>* MBPPOFHLJCG; // 0xE0
	::System::Single PGDAFKFFKPF; // 0xE8
	::System::Single CMLIIGBNHIB; // 0xEC
	::System::Boolean OPEACIOPNJM; // 0xF0
	::System::Boolean JBBLKAPCHGE; // 0xF1
	::System::Byte _padding0[0x2];
	::System::Int32 BPGCLJAOAPC; // 0xF4
	::System::Single FINJNJJACBG; // 0xF8

	::System::Void _ctor(::System::String* JDLAGJINALO, ::MoleMole::Config::ConfigEntityGaussianBlurEffect* HBJOMBHDEDL, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigEntityGaussianBlurEffect*, ::UnityEngine::Rendering::Volume*, ::MoleMole::Battle::Entity*, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + BJPJEKJMDBE__CTOR_OFFSET))(this, JDLAGJINALO, HBJOMBHDEDL, EHIPABINMEE, MKBNOGBFFMD, DDBLBCBPECD);
	}

	::System::Void HEBNOJALFOD(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::GaussianBlur* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::GaussianBlur*))((::PBYTE)hIl2Cpp + BJPJEKJMDBE_HEBNOJALFOD_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void JEMEIFENIHC(::UnityEngine::Rendering::Universal::GaussianBlur* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GaussianBlur*, ::System::Single))((::PBYTE)hIl2Cpp + BJPJEKJMDBE_JEMEIFENIHC_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void PGIAKBJFJOB(::UnityEngine::Rendering::Universal::GaussianBlur* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GaussianBlur*, ::System::Single))((::PBYTE)hIl2Cpp + BJPJEKJMDBE_PGIAKBJFJOB_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void BNOABGJMBMJ(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::GaussianBlur* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::GaussianBlur*))((::PBYTE)hIl2Cpp + BJPJEKJMDBE_BNOABGJMBMJ_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void MANANLADEPI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::GaussianBlur* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::GaussianBlur*, ::System::Single))((::PBYTE)hIl2Cpp + BJPJEKJMDBE_MANANLADEPI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void JPGJIAABFHI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::GaussianBlur* BHPENBJLFEP, ::System::Boolean EICANEFEHOE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::GaussianBlur*, ::System::Boolean))((::PBYTE)hIl2Cpp + BJPJEKJMDBE_JPGJIAABFHI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, EICANEFEHOE);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJPJEKJMDBE_TOSTRING_OFFSET))(this);
	}
};
