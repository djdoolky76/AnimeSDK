#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CMMLKMPIOGB.h"
#include "unitysdk/Spine/Unity/UpdateTiming.h"
#include "unitysdk/System/Object.h"

class DJHFLHAKOKF;
namespace Spine { class Animation; }
namespace Spine { class AnimationState; }
namespace Spine { class TrackEntry; }
namespace Spine::Unity { class SkeletonAnimation; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define DBDMCHLCOBG_AGOKCPDJEBF_OFFSET UNITYSDK_OFFSET(0x18F8A8A0)
#define DBDMCHLCOBG_ANEEJJIJODF_OFFSET UNITYSDK_OFFSET(0x18F8B470)
#define DBDMCHLCOBG_DJHIKGGDFAL_OFFSET UNITYSDK_OFFSET(0x18F8B330)
#define DBDMCHLCOBG_DOANDIEPEDG_OFFSET UNITYSDK_OFFSET(0x18F8AFA0)
#define DBDMCHLCOBG_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x18F8A6A0)
#define DBDMCHLCOBG_EDJBBJCNEPL_OFFSET UNITYSDK_OFFSET(0x18F8A8F0)
#define DBDMCHLCOBG_FLACDMDLDDC_OFFSET UNITYSDK_OFFSET(0x18F8AD60)
#define DBDMCHLCOBG_GHEBKHJFADG_OFFSET UNITYSDK_OFFSET(0x18F8B0A0)
#define DBDMCHLCOBG_HGCECMAHGPM_OFFSET UNITYSDK_OFFSET(0x18F8AF00)
#define DBDMCHLCOBG_LBGGCPOIKGC_OFFSET UNITYSDK_OFFSET(0x18F8B390)
#define DBDMCHLCOBG_MBCHPOEEPPH_OFFSET UNITYSDK_OFFSET(0x18F8B220)
#define DBDMCHLCOBG_MJIMGLBDMGM_OFFSET UNITYSDK_OFFSET(0x18F8A9E0)
#define DBDMCHLCOBG_OAGEDDLLJEA_OFFSET UNITYSDK_OFFSET(0x18F8B5D0)
#define DBDMCHLCOBG_ONFHFLIMBKE_OFFSET UNITYSDK_OFFSET(0x18F8AC30)
#define DBDMCHLCOBG_PDKFGBCFACK_OFFSET UNITYSDK_OFFSET(0x18F8B550)
#define DBDMCHLCOBG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18F8B430)
#define DBDMCHLCOBG__CTOR_OFFSET UNITYSDK_OFFSET(0x18F8A690)

inline static constexpr unsigned int DBDMCHLCOBG_TypeDefinitionIndex = 54506;

class DBDMCHLCOBG : public ::System::Object
{
public:
	::DJHFLHAKOKF* EGCKBJEDPEB; // 0x10
	::Spine::AnimationState* CHFMIDLDEHK; // 0x18
	::System::Action_2<::DBDMCHLCOBG*, ::System::Boolean>* MBFBAJHBEDP; // 0x20
	::Spine::Unity::SkeletonAnimation* BALEDFIDIBK; // 0x28
	::UnityEngine::GameObject* FLMBHOFPEPN; // 0x30
	::Spine::Unity::UpdateTiming CGPEPOCGLHH; // 0x38
	::CMMLKMPIOGB BAOFJNDGGCL; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDMCHLCOBG__CTOR_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDMCHLCOBG_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void AGOKCPDJEBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDMCHLCOBG_AGOKCPDJEBF_OFFSET))(this);
	}

	::Spine::TrackEntry* EDJBBJCNEPL(::System::Single CFHMOLGHNOB, ::System::Int32 NBMCKDOCEPH)
	{
		return ((::Spine::TrackEntry*(*)(::PVOID, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + DBDMCHLCOBG_EDJBBJCNEPL_OFFSET))(this, CFHMOLGHNOB, NBMCKDOCEPH);
	}

	::System::Void MJIMGLBDMGM(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DBDMCHLCOBG_MJIMGLBDMGM_OFFSET))(this, JIFKLPMPILA);
	}

	::Spine::TrackEntry* ONFHFLIMBKE(::System::String* FMGEGEKBNFI, ::System::Boolean HPJAJLJEOJL, ::System::Single CPEPAIMGIKF, ::System::Int32 NBMCKDOCEPH)
	{
		return ((::Spine::TrackEntry*(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + DBDMCHLCOBG_ONFHFLIMBKE_OFFSET))(this, FMGEGEKBNFI, HPJAJLJEOJL, CPEPAIMGIKF, NBMCKDOCEPH);
	}

	::System::Void FLACDMDLDDC(::UnityEngine::Transform* IHLDAGIKMKN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + DBDMCHLCOBG_FLACDMDLDDC_OFFSET))(this, IHLDAGIKMKN);
	}

	::System::Void HGCECMAHGPM(::System::String* JIEEMGCGIPN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DBDMCHLCOBG_HGCECMAHGPM_OFFSET))(this, JIEEMGCGIPN);
	}

	::Spine::TrackEntry* DOANDIEPEDG(::System::String* FMGEGEKBNFI, ::System::Boolean HPJAJLJEOJL, ::System::Int32 NBMCKDOCEPH)
	{
		return ((::Spine::TrackEntry*(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + DBDMCHLCOBG_DOANDIEPEDG_OFFSET))(this, FMGEGEKBNFI, HPJAJLJEOJL, NBMCKDOCEPH);
	}

	::System::Void GHEBKHJFADG(::System::Boolean HMHGDJJCJCA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DBDMCHLCOBG_GHEBKHJFADG_OFFSET))(this, HMHGDJJCJCA);
	}

	::Spine::TrackEntry* MBCHPOEEPPH(::System::String* FMGEGEKBNFI, ::System::Boolean HPJAJLJEOJL, ::System::Int32 NBMCKDOCEPH)
	{
		return ((::Spine::TrackEntry*(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + DBDMCHLCOBG_MBCHPOEEPPH_OFFSET))(this, FMGEGEKBNFI, HPJAJLJEOJL, NBMCKDOCEPH);
	}

	::System::Void DJHIKGGDFAL(::System::Int32 NBMCKDOCEPH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DBDMCHLCOBG_DJHIKGGDFAL_OFFSET))(this, NBMCKDOCEPH);
	}

	::System::Void LBGGCPOIKGC(::System::Boolean IELOGFDHGBM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DBDMCHLCOBG_LBGGCPOIKGC_OFFSET))(this, IELOGFDHGBM);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDMCHLCOBG_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void ANEEJJIJODF(::System::Action_2<::DBDMCHLCOBG*, ::System::Boolean>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::DBDMCHLCOBG*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + DBDMCHLCOBG_ANEEJJIJODF_OFFSET))(this, FBOBPCBMJCP);
	}

	::Spine::Animation* PDKFGBCFACK(::System::String* FMGEGEKBNFI)
	{
		return ((::Spine::Animation*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DBDMCHLCOBG_PDKFGBCFACK_OFFSET))(this, FMGEGEKBNFI);
	}

	::System::Void OAGEDDLLJEA(::Spine::Unity::UpdateTiming NDMDMGFCPOD)
	{
		return ((::System::Void(*)(::PVOID, ::Spine::Unity::UpdateTiming))((::PBYTE)hIl2Cpp + DBDMCHLCOBG_OAGEDDLLJEA_OFFSET))(this, NDMDMGFCPOD);
	}
};
