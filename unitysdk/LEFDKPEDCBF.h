#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"

class KPLCEBLOGJE;
namespace MoleMole { template <typename T> class TwoValue_1; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityAutoExposureEffect; }
namespace System { class String; }
namespace UnityEngine::NAPRenderPipeline0 { class VolumeProfile_NativeSRP; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering::Universal { class AutoExposure; }

#define LEFDKPEDCBF_BNOABGJMBMJ_OFFSET UNITYSDK_OFFSET(0x183C23D0)
#define LEFDKPEDCBF_HEBNOJALFOD_OFFSET UNITYSDK_OFFSET(0x183BFC30)
#define LEFDKPEDCBF_JEMEIFENIHC_OFFSET UNITYSDK_OFFSET(0x183C0D00)
#define LEFDKPEDCBF_JPGJIAABFHI_OFFSET UNITYSDK_OFFSET(0x183C40F0)
#define LEFDKPEDCBF_MANANLADEPI_OFFSET UNITYSDK_OFFSET(0x183C31E0)
#define LEFDKPEDCBF_PGIAKBJFJOB_OFFSET UNITYSDK_OFFSET(0x183C16B0)
#define LEFDKPEDCBF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x183C4870)
#define LEFDKPEDCBF__CTOR_OFFSET UNITYSDK_OFFSET(0x183BFAB0)

inline static constexpr unsigned int LEFDKPEDCBF_TypeDefinitionIndex = 83324;

class LEFDKPEDCBF
{
public:
	::MoleMole::TwoValue_1<::System::Single>* NINMJDOPEAH; // 0xA8
	::MoleMole::TwoValue_1<::System::Single>* EPEFNFFCNMF; // 0xB0
	::MoleMole::TwoValue_1<::System::Single>* AMJOFOOAAMC; // 0xB8
	::MoleMole::TwoValue_1<::UnityEngine::Vector2>* IBPBBMMOBNN; // 0xC0
	::MoleMole::TwoValue_1<::System::Boolean>* MKPPLNLJFIB; // 0xC8
	::MoleMole::TwoValue_1<::UnityEngine::Vector2>* NHOAGMJPDIF; // 0xD0
	::System::Single MOOELPJLHMM; // 0xD8
	::System::Boolean BAIGODFPDFG; // 0xDC
	::System::Byte _padding0[0x3];
	::System::Single EIGNBCDGKAH; // 0xE0
	::UnityEngine::Vector2 IFBNFOIEDGI; // 0xE4
	::UnityEngine::Vector2 AHLEPFKKEOM; // 0xEC
	::System::Single CLHALOHPCDF; // 0xF4

	::System::Void _ctor(::System::String* JDLAGJINALO, ::MoleMole::Config::ConfigEntityAutoExposureEffect* HBJOMBHDEDL, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigEntityAutoExposureEffect*, ::UnityEngine::Rendering::Volume*, ::MoleMole::Battle::Entity*, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + LEFDKPEDCBF__CTOR_OFFSET))(this, JDLAGJINALO, HBJOMBHDEDL, EHIPABINMEE, MKBNOGBFFMD, DDBLBCBPECD);
	}

	::System::Void HEBNOJALFOD(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::AutoExposure* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::AutoExposure*))((::PBYTE)hIl2Cpp + LEFDKPEDCBF_HEBNOJALFOD_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void JEMEIFENIHC(::UnityEngine::Rendering::Universal::AutoExposure* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::AutoExposure*, ::System::Single))((::PBYTE)hIl2Cpp + LEFDKPEDCBF_JEMEIFENIHC_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void PGIAKBJFJOB(::UnityEngine::Rendering::Universal::AutoExposure* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::AutoExposure*, ::System::Single))((::PBYTE)hIl2Cpp + LEFDKPEDCBF_PGIAKBJFJOB_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void BNOABGJMBMJ(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::AutoExposure* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::AutoExposure*))((::PBYTE)hIl2Cpp + LEFDKPEDCBF_BNOABGJMBMJ_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void MANANLADEPI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::AutoExposure* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::AutoExposure*, ::System::Single))((::PBYTE)hIl2Cpp + LEFDKPEDCBF_MANANLADEPI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void JPGJIAABFHI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::AutoExposure* BHPENBJLFEP, ::System::Boolean EICANEFEHOE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::AutoExposure*, ::System::Boolean))((::PBYTE)hIl2Cpp + LEFDKPEDCBF_JPGJIAABFHI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, EICANEFEHOE);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFDKPEDCBF_TOSTRING_OFFSET))(this);
	}
};
