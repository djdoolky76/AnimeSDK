#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/SsrQuality.h"

class KPLCEBLOGJE;
namespace MoleMole { template <typename T> class TwoValue_1; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityScreenSpaceReflectionEffect; }
namespace System { class String; }
namespace UnityEngine::NAPRenderPipeline0 { class VolumeProfile_NativeSRP; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering::Universal { class ScreenSpaceReflection; }

#define DFEMBPJOJDN_BNOABGJMBMJ_OFFSET UNITYSDK_OFFSET(0x192FB450)
#define DFEMBPJOJDN_HEBNOJALFOD_OFFSET UNITYSDK_OFFSET(0x192F8A10)
#define DFEMBPJOJDN_JEMEIFENIHC_OFFSET UNITYSDK_OFFSET(0x192F9B30)
#define DFEMBPJOJDN_JPGJIAABFHI_OFFSET UNITYSDK_OFFSET(0x192FD310)
#define DFEMBPJOJDN_MANANLADEPI_OFFSET UNITYSDK_OFFSET(0x192FC2A0)
#define DFEMBPJOJDN_PGIAKBJFJOB_OFFSET UNITYSDK_OFFSET(0x192FA650)
#define DFEMBPJOJDN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x192FDB20)
#define DFEMBPJOJDN__CTOR_OFFSET UNITYSDK_OFFSET(0x192F8860)

inline static constexpr unsigned int DFEMBPJOJDN_TypeDefinitionIndex = 77947;

class DFEMBPJOJDN
{
public:
	::MoleMole::TwoValue_1<::System::Single>* AHPGIBFGOMB; // 0xA8
	::MoleMole::TwoValue_1<::System::Single>* KKIINOBCPBK; // 0xB0
	::MoleMole::TwoValue_1<::System::Single>* CFEEAMDEGHF; // 0xB8
	::MoleMole::TwoValue_1<::System::Single>* PPDCMPAOFIH; // 0xC0
	::MoleMole::TwoValue_1<::System::Boolean>* MHKMIOMCFME; // 0xC8
	::MoleMole::TwoValue_1<::System::Boolean>* FAJGPNAKALI; // 0xD0
	::MoleMole::TwoValue_1<::UnityEngine::NAPRenderPipeline0::SsrQuality>* LLBFKNLNOFN; // 0xD8
	::System::Single DCGFGPDHIOK; // 0xE0
	::UnityEngine::NAPRenderPipeline0::SsrQuality PNIMLHPAGND; // 0xE4
	::System::Boolean CDKCLIOLODB; // 0xE8
	::System::Boolean KMCBCIOEJOK; // 0xE9
	::System::Byte _padding0[0x2];
	::System::Single BKKJJAOJNCK; // 0xEC
	::System::Single AKGBJJEHCLB; // 0xF0
	::System::Single KKCJCFLAKLJ; // 0xF4

	::System::Void _ctor(::System::String* JDLAGJINALO, ::MoleMole::Config::ConfigEntityScreenSpaceReflectionEffect* HBJOMBHDEDL, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigEntityScreenSpaceReflectionEffect*, ::UnityEngine::Rendering::Volume*, ::MoleMole::Battle::Entity*, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + DFEMBPJOJDN__CTOR_OFFSET))(this, JDLAGJINALO, HBJOMBHDEDL, EHIPABINMEE, MKBNOGBFFMD, DDBLBCBPECD);
	}

	::System::Void HEBNOJALFOD(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::ScreenSpaceReflection* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::ScreenSpaceReflection*))((::PBYTE)hIl2Cpp + DFEMBPJOJDN_HEBNOJALFOD_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void JEMEIFENIHC(::UnityEngine::Rendering::Universal::ScreenSpaceReflection* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScreenSpaceReflection*, ::System::Single))((::PBYTE)hIl2Cpp + DFEMBPJOJDN_JEMEIFENIHC_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void PGIAKBJFJOB(::UnityEngine::Rendering::Universal::ScreenSpaceReflection* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScreenSpaceReflection*, ::System::Single))((::PBYTE)hIl2Cpp + DFEMBPJOJDN_PGIAKBJFJOB_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void BNOABGJMBMJ(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::ScreenSpaceReflection* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::ScreenSpaceReflection*))((::PBYTE)hIl2Cpp + DFEMBPJOJDN_BNOABGJMBMJ_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void MANANLADEPI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::ScreenSpaceReflection* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::ScreenSpaceReflection*, ::System::Single))((::PBYTE)hIl2Cpp + DFEMBPJOJDN_MANANLADEPI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void JPGJIAABFHI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::ScreenSpaceReflection* BHPENBJLFEP, ::System::Boolean EICANEFEHOE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::ScreenSpaceReflection*, ::System::Boolean))((::PBYTE)hIl2Cpp + DFEMBPJOJDN_JPGJIAABFHI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, EICANEFEHOE);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFEMBPJOJDN_TOSTRING_OFFSET))(this);
	}
};
