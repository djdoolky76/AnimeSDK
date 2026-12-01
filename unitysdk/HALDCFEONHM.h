#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLLLHEGBEBK.h"
#include "unitysdk/FAMIKFLKCHA.h"
#include "unitysdk/MoleMole/Level/RatingType.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace System { class String; }

#define HALDCFEONHM_ALHOBBPIFKM_OFFSET UNITYSDK_OFFSET(0x13CC3EE0)
#define HALDCFEONHM_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x13CC4C60)
#define HALDCFEONHM_EFDAFKLHOPE_OFFSET UNITYSDK_OFFSET(0x13CC4AB0)
#define HALDCFEONHM_FKBEMEBMKAF_OFFSET UNITYSDK_OFFSET(0x13CC4880)
#define HALDCFEONHM_GPCNNOJDFBL_OFFSET UNITYSDK_OFFSET(0x13CC3EA0)
#define HALDCFEONHM_KBKLBKPBCLN_OFFSET UNITYSDK_OFFSET(0x13CC4B60)
#define HALDCFEONHM_KHELBINLEJO_OFFSET UNITYSDK_OFFSET(0x13CC3F20)
#define HALDCFEONHM_LIBJDDNJEHP_OFFSET UNITYSDK_OFFSET(0x13CC43B0)
#define HALDCFEONHM_LOMDNAOFOKE_OFFSET UNITYSDK_OFFSET(0x13CC4800)
#define HALDCFEONHM_MHJLNELDCEP_OFFSET UNITYSDK_OFFSET(0x13CC49B0)
#define HALDCFEONHM_MIHAIEADLBG_OFFSET UNITYSDK_OFFSET(0x13CC4D60)
#define HALDCFEONHM_OHMFBOIDKEO_OFFSET UNITYSDK_OFFSET(0x13CC45E0)
#define HALDCFEONHM_OKKOGCHHHLO_OFFSET UNITYSDK_OFFSET(0x13CC3F80)
#define HALDCFEONHM_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x13CC3E20)
#define HALDCFEONHM_ONSTART_OFFSET UNITYSDK_OFFSET(0x13CC3DA0)
#define HALDCFEONHM__CTOR_OFFSET UNITYSDK_OFFSET(0x13CC49A0)

inline static constexpr unsigned int HALDCFEONHM_TypeDefinitionIndex = 78211;

class HALDCFEONHM : public ::DLLLHEGBEBK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HALDCFEONHM__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HALDCFEONHM_ONSTART_OFFSET))(this);
	}

	::System::Void OnShutDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HALDCFEONHM_ONSHUTDOWN_OFFSET))(this);
	}

	::System::String* GPCNNOJDFBL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HALDCFEONHM_GPCNNOJDFBL_OFFSET))(this);
	}

	::System::String* ALHOBBPIFKM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HALDCFEONHM_ALHOBBPIFKM_OFFSET))(this);
	}

	::System::Int32 KHELBINLEJO(::System::Int32 JPDJDMDLIGI, ::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HALDCFEONHM_KHELBINLEJO_OFFSET))(this, JPDJDMDLIGI, KIIBMJHNODP);
	}

	::FAMIKFLKCHA OKKOGCHHHLO(::System::Int32 JPDJDMDLIGI, ::System::Int32 KIIBMJHNODP)
	{
		return ((::FAMIKFLKCHA(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HALDCFEONHM_OKKOGCHHHLO_OFFSET))(this, JPDJDMDLIGI, KIIBMJHNODP);
	}

	::System::Boolean LIBJDDNJEHP(::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HALDCFEONHM_LIBJDDNJEHP_OFFSET))(this, KIIBMJHNODP);
	}

	::System::Int32 OHMFBOIDKEO(::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HALDCFEONHM_OHMFBOIDKEO_OFFSET))(this, KIIBMJHNODP);
	}

	::MoleMole::Level::RatingType LOMDNAOFOKE(::System::Int32 KIIBMJHNODP)
	{
		return ((::MoleMole::Level::RatingType(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HALDCFEONHM_LOMDNAOFOKE_OFFSET))(this, KIIBMJHNODP);
	}

	::Foundation::AssetPath FKBEMEBMKAF(::MoleMole::Level::RatingType EALJJDJEJBO)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::MoleMole::Level::RatingType))((::PBYTE)hIl2Cpp + HALDCFEONHM_FKBEMEBMKAF_OFFSET))(this, EALJJDJEJBO);
	}

	::System::Void MHJLNELDCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HALDCFEONHM_MHJLNELDCEP_OFFSET))(this);
	}

	::FAMIKFLKCHA EFDAFKLHOPE(::System::Int32 JHCNJMPAMGC, ::System::Int32 HKHKMBJKEBI)
	{
		return ((::FAMIKFLKCHA(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HALDCFEONHM_EFDAFKLHOPE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean KBKLBKPBCLN(::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HALDCFEONHM_KBKLBKPBCLN_OFFSET))(this, KIIBMJHNODP);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HALDCFEONHM_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Int32 MIHAIEADLBG(::System::Int32 JHCNJMPAMGC, ::System::Int32 HKHKMBJKEBI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HALDCFEONHM_MIHAIEADLBG_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
