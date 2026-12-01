#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/PostLight_RenderLayerMask.h"
#include "unitysdk/UnityEngine/LayerMask.h"

class KPLCEBLOGJE;
namespace MoleMole { template <typename T> class TwoValue_1; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityScreenSpacePlanarReflectionEffect; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine::NAPRenderPipeline0 { class VolumeProfile_NativeSRP; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering::Universal { class ScreenSpacePlanarReflection; }

#define JIKENPKBFJO_BNOABGJMBMJ_OFFSET UNITYSDK_OFFSET(0x1A0A5AF0)
#define JIKENPKBFJO_HEBNOJALFOD_OFFSET UNITYSDK_OFFSET(0x1A0A1890)
#define JIKENPKBFJO_JEMEIFENIHC_OFFSET UNITYSDK_OFFSET(0x1A0A32F0)
#define JIKENPKBFJO_JPGJIAABFHI_OFFSET UNITYSDK_OFFSET(0x1A0A88F0)
#define JIKENPKBFJO_MANANLADEPI_OFFSET UNITYSDK_OFFSET(0x1A0A70E0)
#define JIKENPKBFJO_PGIAKBJFJOB_OFFSET UNITYSDK_OFFSET(0x1A0A4560)
#define JIKENPKBFJO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1A0A93E0)
#define JIKENPKBFJO__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0A1620)

inline static constexpr unsigned int JIKENPKBFJO_TypeDefinitionIndex = 80900;

class JIKENPKBFJO
{
public:
	::MoleMole::TwoValue_1<::UnityEngine::LayerMask>* ENEHJJHCLGE; // 0xA8
	::MoleMole::TwoValue_1<::System::Single>* DPCJFCOGLAB; // 0xB0
	::MoleMole::TwoValue_1<::System::Single>* IJPCFAALFEJ; // 0xB8
	::MoleMole::TwoValue_1<::UnityEngine::LayerMask>* EFNFEDJFAPJ; // 0xC0
	::MoleMole::TwoValue_1<::System::Single>* LEMECALPBBP; // 0xC8
	::MoleMole::TwoValue_1<::System::Boolean>* PCENMODFJGM; // 0xD0
	::MoleMole::TwoValue_1<::System::Object*>* AJBKEFMEJFI; // 0xD8
	::MoleMole::TwoValue_1<::System::Single>* JOADIADKPFO; // 0xE0
	::MoleMole::TwoValue_1<::System::Single>* ONNFAALKKEP; // 0xE8
	::MoleMole::TwoValue_1<::System::Boolean>* EKCGKLDJFFC; // 0xF0
	::MoleMole::TwoValue_1<::System::Single>* CFEEAMDEGHF; // 0xF8
	::MoleMole::TwoValue_1<::System::Single>* HOLNBBPDGOE; // 0x100
	::System::Single IGMODIEKGNG; // 0x108
	::System::Single BNCNMIJNCMD; // 0x10C
	::System::Single HOIOGAHGABL; // 0x110
	::System::Single HFEFGIIEGMJ; // 0x114
	::UnityEngine::LayerMask ANCDNEDPHKM; // 0x118
	::System::Single KGFCHKJEAGA; // 0x11C
	::System::Single ADPCLIJJKOD; // 0x120
	::System::Single AKGBJJEHCLB; // 0x124
	::System::Boolean LIIKAFHAECO; // 0x128
	::System::Boolean KFBEGDFHAEH; // 0x129
	::System::Byte _padding0[0x2];
	::UnityEngine::Rendering::Universal::Internal::PostLight_RenderLayerMask FNEADFHMNLO; // 0x12C
	::UnityEngine::LayerMask ECHPJDIJFEH; // 0x130

	::System::Void _ctor(::System::String* JDLAGJINALO, ::MoleMole::Config::ConfigEntityScreenSpacePlanarReflectionEffect* HBJOMBHDEDL, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigEntityScreenSpacePlanarReflectionEffect*, ::UnityEngine::Rendering::Volume*, ::MoleMole::Battle::Entity*, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + JIKENPKBFJO__CTOR_OFFSET))(this, JDLAGJINALO, HBJOMBHDEDL, EHIPABINMEE, MKBNOGBFFMD, DDBLBCBPECD);
	}

	::System::Void HEBNOJALFOD(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::ScreenSpacePlanarReflection* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::ScreenSpacePlanarReflection*))((::PBYTE)hIl2Cpp + JIKENPKBFJO_HEBNOJALFOD_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void JEMEIFENIHC(::UnityEngine::Rendering::Universal::ScreenSpacePlanarReflection* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScreenSpacePlanarReflection*, ::System::Single))((::PBYTE)hIl2Cpp + JIKENPKBFJO_JEMEIFENIHC_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void PGIAKBJFJOB(::UnityEngine::Rendering::Universal::ScreenSpacePlanarReflection* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScreenSpacePlanarReflection*, ::System::Single))((::PBYTE)hIl2Cpp + JIKENPKBFJO_PGIAKBJFJOB_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void BNOABGJMBMJ(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::ScreenSpacePlanarReflection* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::ScreenSpacePlanarReflection*))((::PBYTE)hIl2Cpp + JIKENPKBFJO_BNOABGJMBMJ_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void MANANLADEPI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::ScreenSpacePlanarReflection* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::ScreenSpacePlanarReflection*, ::System::Single))((::PBYTE)hIl2Cpp + JIKENPKBFJO_MANANLADEPI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void JPGJIAABFHI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::ScreenSpacePlanarReflection* BHPENBJLFEP, ::System::Boolean EICANEFEHOE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::ScreenSpacePlanarReflection*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIKENPKBFJO_JPGJIAABFHI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, EICANEFEHOE);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKENPKBFJO_TOSTRING_OFFSET))(this);
	}
};
