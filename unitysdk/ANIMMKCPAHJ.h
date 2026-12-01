#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DownSampleLevel.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SampleDistanceMode.h"
#include "unitysdk/UnityEngine/Vector2.h"

class KPLCEBLOGJE;
namespace MoleMole { template <typename T> class TwoValue_1; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityDirectionalBlurEffect; }
namespace System { class String; }
namespace UnityEngine::NAPRenderPipeline0 { class VolumeProfile_NativeSRP; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering::Universal { class DirectionalBlur; }

#define ANIMMKCPAHJ_BNOABGJMBMJ_OFFSET UNITYSDK_OFFSET(0x13A94890)
#define ANIMMKCPAHJ_HEBNOJALFOD_OFFSET UNITYSDK_OFFSET(0x13A92B90)
#define ANIMMKCPAHJ_JEMEIFENIHC_OFFSET UNITYSDK_OFFSET(0x13A93590)
#define ANIMMKCPAHJ_JPGJIAABFHI_OFFSET UNITYSDK_OFFSET(0x13A95D00)
#define ANIMMKCPAHJ_MANANLADEPI_OFFSET UNITYSDK_OFFSET(0x13A95270)
#define ANIMMKCPAHJ_PGIAKBJFJOB_OFFSET UNITYSDK_OFFSET(0x13A93EC0)
#define ANIMMKCPAHJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13A96290)
#define ANIMMKCPAHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13A92A30)

inline static constexpr unsigned int ANIMMKCPAHJ_TypeDefinitionIndex = 82065;

class ANIMMKCPAHJ
{
public:
	::MoleMole::TwoValue_1<::System::Int32>* IIBAKJIMKDL; // 0xA8
	::MoleMole::TwoValue_1<::UnityEngine::Vector2>* BAMPDAAPFKH; // 0xB0
	::MoleMole::TwoValue_1<::UnityEngine::Rendering::Universal::DownSampleLevel>* GDNOHOJFKKJ; // 0xB8
	::MoleMole::TwoValue_1<::UnityEngine::Rendering::Universal::SampleDistanceMode>* HPIAEKMBCHF; // 0xC0
	::MoleMole::TwoValue_1<::System::Single>* HACCGKFLJFP; // 0xC8
	::System::Single FINJNJJACBG; // 0xD0
	::UnityEngine::Rendering::Universal::DownSampleLevel BPGCLJAOAPC; // 0xD4
	::System::Int32 NKJNFMJAIHC; // 0xD8
	::UnityEngine::Vector2 OOJMDFKJHJM; // 0xDC
	::UnityEngine::Rendering::Universal::SampleDistanceMode AALIMNAGKDH; // 0xE4

	::System::Void _ctor(::System::String* JDLAGJINALO, ::MoleMole::Config::ConfigEntityDirectionalBlurEffect* HBJOMBHDEDL, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigEntityDirectionalBlurEffect*, ::UnityEngine::Rendering::Volume*, ::MoleMole::Battle::Entity*, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + ANIMMKCPAHJ__CTOR_OFFSET))(this, JDLAGJINALO, HBJOMBHDEDL, EHIPABINMEE, MKBNOGBFFMD, DDBLBCBPECD);
	}

	::System::Void HEBNOJALFOD(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::DirectionalBlur* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::DirectionalBlur*))((::PBYTE)hIl2Cpp + ANIMMKCPAHJ_HEBNOJALFOD_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void JEMEIFENIHC(::UnityEngine::Rendering::Universal::DirectionalBlur* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DirectionalBlur*, ::System::Single))((::PBYTE)hIl2Cpp + ANIMMKCPAHJ_JEMEIFENIHC_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void PGIAKBJFJOB(::UnityEngine::Rendering::Universal::DirectionalBlur* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DirectionalBlur*, ::System::Single))((::PBYTE)hIl2Cpp + ANIMMKCPAHJ_PGIAKBJFJOB_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void BNOABGJMBMJ(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::DirectionalBlur* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::DirectionalBlur*))((::PBYTE)hIl2Cpp + ANIMMKCPAHJ_BNOABGJMBMJ_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void MANANLADEPI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::DirectionalBlur* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::DirectionalBlur*, ::System::Single))((::PBYTE)hIl2Cpp + ANIMMKCPAHJ_MANANLADEPI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void JPGJIAABFHI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::DirectionalBlur* BHPENBJLFEP, ::System::Boolean EICANEFEHOE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::DirectionalBlur*, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMMKCPAHJ_JPGJIAABFHI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, EICANEFEHOE);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMMKCPAHJ_TOSTRING_OFFSET))(this);
	}
};
