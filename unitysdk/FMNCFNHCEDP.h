#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"

class KPLCEBLOGJE;
namespace MoleMole { template <typename T> class TwoValue_1; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityColorAdjustment; }
namespace System { class String; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::NAPRenderPipeline0 { class VolumeProfile_NativeSRP; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering::Universal { class ColorAdjustments; }

#define FMNCFNHCEDP_BNOABGJMBMJ_OFFSET UNITYSDK_OFFSET(0x184FBAB0)
#define FMNCFNHCEDP_HEBNOJALFOD_OFFSET UNITYSDK_OFFSET(0x184F6020)
#define FMNCFNHCEDP_JEMEIFENIHC_OFFSET UNITYSDK_OFFSET(0x184F84E0)
#define FMNCFNHCEDP_JPGJIAABFHI_OFFSET UNITYSDK_OFFSET(0x184FF8E0)
#define FMNCFNHCEDP_MANANLADEPI_OFFSET UNITYSDK_OFFSET(0x184FD980)
#define FMNCFNHCEDP_PGIAKBJFJOB_OFFSET UNITYSDK_OFFSET(0x184F9E10)
#define FMNCFNHCEDP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x185007C0)
#define FMNCFNHCEDP__CTOR_OFFSET UNITYSDK_OFFSET(0x184F5D40)

inline static constexpr unsigned int FMNCFNHCEDP_TypeDefinitionIndex = 85842;

class FMNCFNHCEDP
{
public:
	::MoleMole::TwoValue_1<::System::Single>* DBCDCAFFFMF; // 0xA8
	::MoleMole::TwoValue_1<::System::Single>* ACIFOOABPMH; // 0xB0
	::MoleMole::TwoValue_1<::System::Single>* PAKNLJKILGP; // 0xB8
	::MoleMole::TwoValue_1<::UnityEngine::Texture*>* BIOBNJPAPBL; // 0xC0
	::MoleMole::TwoValue_1<::System::Single>* JMOIOBLGIAJ; // 0xC8
	::MoleMole::TwoValue_1<::System::Boolean>* DBFJMCLHFEO; // 0xD0
	::MoleMole::TwoValue_1<::System::Single>* GBBJLOKENPF; // 0xD8
	::MoleMole::TwoValue_1<::System::Single>* AKNECONELPM; // 0xE0
	::UnityEngine::Texture* CJLNNGLJFAL; // 0xE8
	::MoleMole::TwoValue_1<::System::Boolean>* AKGHPNNNBIO; // 0xF0
	::MoleMole::TwoValue_1<::System::Single>* BBODLIJOMMK; // 0xF8
	::MoleMole::TwoValue_1<::UnityEngine::Color>* OGIHJDENJAJ; // 0x100
	::MoleMole::TwoValue_1<::System::Single>* DADEEJOBKLA; // 0x108
	::MoleMole::TwoValue_1<::System::Single>* FHCMFNKBNIE; // 0x110
	::MoleMole::TwoValue_1<::System::Single>* BPGBCPMAJDG; // 0x118
	::MoleMole::TwoValue_1<::System::Single>* ELJHCFBNGIB; // 0x120
	::System::Single INGLAKPKIEO; // 0x128
	::System::Single CLPKFMDKDNG; // 0x12C
	::System::Single LFJOGDOJDGG; // 0x130
	::System::Single FDNEONOLPJL; // 0x134
	::System::Single BNINBPHEEDO; // 0x138
	::System::Single POHBLGNBMME; // 0x13C
	::UnityEngine::Color LNHBLNECDNC; // 0x140
	::System::Boolean PNMIHGPKPEC; // 0x150
	::System::Boolean DEGNPDABCAI; // 0x151
	::System::Byte _padding0[0x2];
	::System::Single ENPBEAOCOJF; // 0x154
	::System::Single GBEPNLDEBFD; // 0x158
	::System::Single JLIJPOLLPNC; // 0x15C
	::System::Single HBLLMFIPKEO; // 0x160
	::System::Single DENBLFLICAF; // 0x164

	::System::Void _ctor(::System::String* JDLAGJINALO, ::MoleMole::Config::ConfigEntityColorAdjustment* HBJOMBHDEDL, ::UnityEngine::Rendering::Volume* EHIPABINMEE, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::KPLCEBLOGJE* DDBLBCBPECD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigEntityColorAdjustment*, ::UnityEngine::Rendering::Volume*, ::MoleMole::Battle::Entity*, ::KPLCEBLOGJE*))((::PBYTE)hIl2Cpp + FMNCFNHCEDP__CTOR_OFFSET))(this, JDLAGJINALO, HBJOMBHDEDL, EHIPABINMEE, MKBNOGBFFMD, DDBLBCBPECD);
	}

	::System::Void HEBNOJALFOD(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::ColorAdjustments* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::ColorAdjustments*))((::PBYTE)hIl2Cpp + FMNCFNHCEDP_HEBNOJALFOD_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void JEMEIFENIHC(::UnityEngine::Rendering::Universal::ColorAdjustments* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ColorAdjustments*, ::System::Single))((::PBYTE)hIl2Cpp + FMNCFNHCEDP_JEMEIFENIHC_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void PGIAKBJFJOB(::UnityEngine::Rendering::Universal::ColorAdjustments* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ColorAdjustments*, ::System::Single))((::PBYTE)hIl2Cpp + FMNCFNHCEDP_PGIAKBJFJOB_OFFSET))(this, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void BNOABGJMBMJ(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::ColorAdjustments* BHPENBJLFEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::ColorAdjustments*))((::PBYTE)hIl2Cpp + FMNCFNHCEDP_BNOABGJMBMJ_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP);
	}

	::System::Void MANANLADEPI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::ColorAdjustments* BHPENBJLFEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::ColorAdjustments*, ::System::Single))((::PBYTE)hIl2Cpp + FMNCFNHCEDP_MANANLADEPI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, JIFKLPMPILA);
	}

	::System::Void JPGJIAABFHI(::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* IOEADNCNIDD, ::UnityEngine::Rendering::Universal::ColorAdjustments* BHPENBJLFEP, ::System::Boolean EICANEFEHOE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP*, ::UnityEngine::Rendering::Universal::ColorAdjustments*, ::System::Boolean))((::PBYTE)hIl2Cpp + FMNCFNHCEDP_JPGJIAABFHI_OFFSET))(this, IOEADNCNIDD, BHPENBJLFEP, EICANEFEHOE);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNCFNHCEDP_TOSTRING_OFFSET))(this);
	}
};
