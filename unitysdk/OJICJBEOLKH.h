#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/DistortionQueueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class KPLCEBLOGJE;
namespace MoleMole { template <typename T> class TwoValue_1; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityDistortionEffect; }
namespace System { class String; }
namespace UnityEngine::NAPRenderPipeline0 { class VolumeProfile_NativeSRP; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering::Universal { class Distortion; }

#define OJICJBEOLKH_BNOABGJMBMJ_OFFSET UNITYSDK_OFFSET(0x18A90B00)
#define OJICJBEOLKH_HEBNOJALFOD_OFFSET UNITYSDK_OFFSET(0x18A8DC30)
#define OJICJBEOLKH_JEMEIFENIHC_OFFSET UNITYSDK_OFFSET(0x18A8EC30)
#define OJICJBEOLKH_JPGJIAABFHI_OFFSET UNITYSDK_OFFSET(0x18A929F0)
#define OJICJBEOLKH_MANANLADEPI_OFFSET UNITYSDK_OFFSET(0x18A91970)
#define OJICJBEOLKH_PGIAKBJFJOB_OFFSET UNITYSDK_OFFSET(0x18A8F960)
#define OJICJBEOLKH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x18A93330)
#define OJICJBEOLKH__CTOR_OFFSET UNITYSDK_OFFSET(0x18A8DA70)

inline static constexpr unsigned int OJICJBEOLKH_TypeDefinitionIndex = 82418;

class OJICJBEOLKH
{
public:
	::MoleMole::TwoValue_1<::System::Int32>* MGKOGPOLLFB; // 0xA8
	::MoleMole::TwoValue_1<::System::Single>* ICFFJGCFOLH; // 0xB0
	::MoleMole::TwoValue_1<::UnityEngine::NAPRenderPipeline0::DistortionQueueType>* ALFPNFCPFBB; // 0xB8
	::MoleMole::TwoValue_1<::System::Boolean>* HMOLPIAKGEJ; // 0xC0
	::MoleMole::TwoValue_1<::System::Boolean>* PKOJIFEALPD; // 0xC8
	::MoleMole::TwoValue_1<::System::Single>* PPDCMPAOFIH; // 0xD0
	::MoleMole::TwoValue_1<::UnityEngine::Vector3>* MOHENMHDHCG; // 0xD8
	::System::Boolean OFFBAMBGOPM; // 0xE0
	::System::Boolean DNHACJFHAFE; // 0xE1
	::System::Byte _padding0[0x2];
	::UnityEngine::NAPRenderPipeline0::DistortionQueueType AHLGGFNPGBM; // 0xE4
	::System::Single KKCJCFLAKLJ; // 0xE8
	::System::Single ILDAECLPOHB; // 0xEC
	::System::Int32 IJMBIKPNOKL; // 0xF0
	::UnityEngine::Vector3 LMDDFKACNLB; // 0xF4

	::System::Void _ctor(::System::String* JDLAGJINALO, ::MoleMole::Config::ConfigEntityDistortionEffect* HBJOMBHDEDL, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigEntityDistortionEffect*, ::UnityEngine::Rendering::Volume*, ::MoleMole::Battle::Entity*, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + OJICJBEOLKH__CTOR_OFFSET))(this, JDLAGJINALO, HBJOMBHDEDL, EHIPABINMEE, MKBNOGBFFMD, DDBLBCBPECD);
	}

	::System::Void HEBNOJALFOD(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::Distortion* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::Distortion*))((::PBYTE)hIl2Cpp + OJICJBEOLKH_HEBNOJALFOD_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void JEMEIFENIHC(::UnityEngine::Rendering::Universal::Distortion* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Distortion*, ::System::Single))((::PBYTE)hIl2Cpp + OJICJBEOLKH_JEMEIFENIHC_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void PGIAKBJFJOB(::UnityEngine::Rendering::Universal::Distortion* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Distortion*, ::System::Single))((::PBYTE)hIl2Cpp + OJICJBEOLKH_PGIAKBJFJOB_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void BNOABGJMBMJ(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::Distortion* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::Distortion*))((::PBYTE)hIl2Cpp + OJICJBEOLKH_BNOABGJMBMJ_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void MANANLADEPI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::Distortion* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::Distortion*, ::System::Single))((::PBYTE)hIl2Cpp + OJICJBEOLKH_MANANLADEPI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void JPGJIAABFHI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::Distortion* BHPENBJLFEP, ::System::Boolean EICANEFEHOE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::Distortion*, ::System::Boolean))((::PBYTE)hIl2Cpp + OJICJBEOLKH_JPGJIAABFHI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, EICANEFEHOE);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJICJBEOLKH_TOSTRING_OFFSET))(this);
	}
};
