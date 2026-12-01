#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/CPIJKEEAPCJ.h"

class MJLLIFEMGKI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OMHIIIMIDKB_AEHBIIDPBBP_OFFSET UNITYSDK_OFFSET(0x153761D0)
#define OMHIIIMIDKB_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x15376220)
#define OMHIIIMIDKB_DMALNJMANDG_OFFSET UNITYSDK_OFFSET(0x153764D0)
#define OMHIIIMIDKB_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x15375C00)
#define OMHIIIMIDKB_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x15376150)
#define OMHIIIMIDKB_HBAPBCJNNKK_OFFSET UNITYSDK_OFFSET(0x15375CE0)
#define OMHIIIMIDKB_HBGHGPDBOJN_OFFSET UNITYSDK_OFFSET(0x15375E50)
#define OMHIIIMIDKB_HEAJINMAADL_OFFSET UNITYSDK_OFFSET(0x153761E0)
#define OMHIIIMIDKB_IABDCMAAPCG_OFFSET UNITYSDK_OFFSET(0x15376460)
#define OMHIIIMIDKB_MFBOHLAAGKG_OFFSET UNITYSDK_OFFSET(0x153764C0)
#define OMHIIIMIDKB_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x15375AF0)
#define OMHIIIMIDKB_OOCFBMGEEHJ_OFFSET UNITYSDK_OFFSET(0x153767D0)
#define OMHIIIMIDKB_PGJBOBJAGKJ_OFFSET UNITYSDK_OFFSET(0x153762B0)
#define OMHIIIMIDKB__CCTOR_OFFSET UNITYSDK_OFFSET(0x15375C50)
#define OMHIIIMIDKB__CTOR_OFFSET UNITYSDK_OFFSET(0x15375CD0)

inline static constexpr unsigned int OMHIIIMIDKB_TypeDefinitionIndex = 51333;

class OMHIIIMIDKB : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xD3; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::CPIJKEEAPCJ>*>* EDJIIACMCDI; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>* OECAHJBFFIJ; // 0x50
	::System::UInt32 _HGIJGAANIMM_k__BackingField; // 0x58

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMHIIIMIDKB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMHIIIMIDKB__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMHIIIMIDKB_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMHIIIMIDKB_GETCLASSID_OFFSET))(this);
	}

	::System::Void HBAPBCJNNKK(::System::String* BLOCMAPODKD, ::System::Collections::Generic::List_1<::System::String*>* GNMNABPNOML)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + OMHIIIMIDKB_HBAPBCJNNKK_OFFSET))(this, BLOCMAPODKD, GNMNABPNOML);
	}

	::System::Void HBGHGPDBOJN(::System::String* BLOCMAPODKD, ::System::String* KIHDDPHBIFG, ::CPIJKEEAPCJ HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::CPIJKEEAPCJ))((::PBYTE)hIl2Cpp + OMHIIIMIDKB_HBGHGPDBOJN_OFFSET))(this, BLOCMAPODKD, KIHDDPHBIFG, HNKPIJBBEMN);
	}

	static ::OMHIIIMIDKB* GNKOMIEMKDG()
	{
		return ((::OMHIIIMIDKB*(*)())((::PBYTE)hIl2Cpp + OMHIIIMIDKB_GNKOMIEMKDG_OFFSET))();
	}

	::System::UInt32 AEHBIIDPBBP()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMHIIIMIDKB_AEHBIIDPBBP_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>* HEAJINMAADL()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMHIIIMIDKB_HEAJINMAADL_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMHIIIMIDKB_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Boolean PGJBOBJAGKJ(::System::String* BLOCMAPODKD, ::System::String* KIHDDPHBIFG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + OMHIIIMIDKB_PGJBOBJAGKJ_OFFSET))(this, BLOCMAPODKD, KIHDDPHBIFG);
	}

	::System::Boolean IABDCMAAPCG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OMHIIIMIDKB_IABDCMAAPCG_OFFSET))(this);
	}

	::System::Void MFBOHLAAGKG(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OMHIIIMIDKB_MFBOHLAAGKG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DMALNJMANDG(::MJLLIFEMGKI* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::MJLLIFEMGKI*))((::PBYTE)hIl2Cpp + OMHIIIMIDKB_DMALNJMANDG_OFFSET))(this, FCHGCOHPANN);
	}

	::System::Boolean OOCFBMGEEHJ(::System::String* BLOCMAPODKD, ::System::String* KIHDDPHBIFG, ::CPIJKEEAPCJ& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::CPIJKEEAPCJ&))((::PBYTE)hIl2Cpp + OMHIIIMIDKB_OOCFBMGEEHJ_OFFSET))(this, BLOCMAPODKD, KIHDDPHBIFG, FEJGHKDKIIL);
	}
};
