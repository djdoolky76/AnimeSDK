#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/EViewObjectMetaFlags.h"
#include "unitysdk/Foundation/ViewObject/EViewObjectReadyFlags.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/HOGMFLIBMLK.h"
#include "unitysdk/NKPANIIKFAI.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/LCNOKPIKJGM_NCIAABMILKB.h"

class CNMGONAFCOM;
class HALJDHEKNFG;
namespace Foundation::ViewObject { class ViewObjectComponentInjection; }
namespace Foundation::ViewObject { template <typename T> class IViewObjectComponent_1; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LCNOKPIKJGM_ACKLCINNIDP_OFFSET UNITYSDK_OFFSET(0x17E9DBA0)
#define LCNOKPIKJGM_AFECBANDAIL_OFFSET UNITYSDK_OFFSET(0x17E9D570)
#define LCNOKPIKJGM_BOFJNBIHPPO_OFFSET UNITYSDK_OFFSET(0x17E9D070)
#define LCNOKPIKJGM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E9CF20)
#define LCNOKPIKJGM_ENGLAANIFBH_OFFSET UNITYSDK_OFFSET(0x17E9D4B0)
#define LCNOKPIKJGM_HFAOPHAGCKB_OFFSET UNITYSDK_OFFSET(0x17E9D300)
#define LCNOKPIKJGM_IIJPOGLJEII_OFFSET UNITYSDK_OFFSET(0x17E9D1F0)
#define LCNOKPIKJGM_KIMKDACAMGI_OFFSET UNITYSDK_OFFSET(0x17E9D510)
#define LCNOKPIKJGM_KJHODDAHPFE_OFFSET UNITYSDK_OFFSET(0x17E9D080)
#define LCNOKPIKJGM_KOGEPKPNONM_OFFSET UNITYSDK_OFFSET(0x17E9DBF0)
#define LCNOKPIKJGM_MAJGNGDBNKF_OFFSET UNITYSDK_OFFSET(0x17E9DC00)
#define LCNOKPIKJGM_MOGHHFMMHAH_OFFSET UNITYSDK_OFFSET(0x17E9D580)
#define LCNOKPIKJGM_OCCHKLCNLDG_OFFSET UNITYSDK_OFFSET(0x17E9D290)
#define LCNOKPIKJGM_OHBLIPPHFJB_OFFSET UNITYSDK_OFFSET(0x17E9D560)
#define LCNOKPIKJGM_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x17E9DC60)
#define LCNOKPIKJGM__CTOR_OFFSET UNITYSDK_OFFSET(0x17E9CFE0)

inline static constexpr unsigned int LCNOKPIKJGM_TypeDefinitionIndex = 62898;

class LCNOKPIKJGM : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int64, ::Foundation::ViewObject::IViewObjectComponent_1<::Foundation::ViewObject::ViewObjectHandle>*>* JNHJNMAFLNB; // 0x10
	::CNMGONAFCOM* _LCCBOGLEJLA_k__BackingField; // 0x18
	::Foundation::ViewObject::ViewObjectComponentInjection* ENIAJKAPCJH; // 0x20
	::NKPANIIKFAI PAGMKJKPCBE; // 0x28
	::Foundation::ViewObject::EViewObjectReadyFlags ANDFAOGAIMP; // 0x30
	::System::UInt32 NKMMCEKDGCH; // 0x34
	::System::Int32 _JEHBHDCEJOH_k__BackingField; // 0x38
	::Foundation::ViewObject::EViewObjectMetaFlags FDBGOGIGOJF; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNOKPIKJGM__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNOKPIKJGM_DISPOSE_OFFSET))(this);
	}

	::System::Void BOFJNBIHPPO(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LCNOKPIKJGM_BOFJNBIHPPO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KJHODDAHPFE(::Foundation::ViewObject::IViewObjectComponent_1<::Foundation::ViewObject::ViewObjectHandle>* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::IViewObjectComponent_1<::Foundation::ViewObject::ViewObjectHandle>*))((::PBYTE)hIl2Cpp + LCNOKPIKJGM_KJHODDAHPFE_OFFSET))(this, MDGNKOIMIDJ);
	}

	::System::Void IIJPOGLJEII(::HOGMFLIBMLK CHFJNKIPPIG)
	{
		return ((::System::Void(*)(::PVOID, ::HOGMFLIBMLK))((::PBYTE)hIl2Cpp + LCNOKPIKJGM_IIJPOGLJEII_OFFSET))(this, CHFJNKIPPIG);
	}

	::System::Void OCCHKLCNLDG(::Foundation::ViewObject::ViewObjectComponentInjection* MNFEOGLCIDO, ::System::UInt32 LCEPGOEFNCI, ::System::UInt32 KANHHHBMFAL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ViewObjectComponentInjection*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + LCNOKPIKJGM_OCCHKLCNLDG_OFFSET))(this, MNFEOGLCIDO, LCEPGOEFNCI, KANHHHBMFAL);
	}

	static ::LCNOKPIKJGM_NCIAABMILKB HFAOPHAGCKB(::LCNOKPIKJGM*& JFOCNGJBBPF)
	{
		return ((::LCNOKPIKJGM_NCIAABMILKB(*)(::LCNOKPIKJGM*&))((::PBYTE)hIl2Cpp + LCNOKPIKJGM_HFAOPHAGCKB_OFFSET))(JFOCNGJBBPF);
	}

	::System::Void ENGLAANIFBH(::CNMGONAFCOM* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::CNMGONAFCOM*))((::PBYTE)hIl2Cpp + LCNOKPIKJGM_ENGLAANIFBH_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void KIMKDACAMGI(::Foundation::ViewObject::EViewObjectReadyFlags NGAIGHJHEMH)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectReadyFlags))((::PBYTE)hIl2Cpp + LCNOKPIKJGM_KIMKDACAMGI_OFFSET))(this, NGAIGHJHEMH);
	}

	::System::Boolean OHBLIPPHFJB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNOKPIKJGM_OHBLIPPHFJB_OFFSET))(this);
	}

	::System::Void AFECBANDAIL(::CNMGONAFCOM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::CNMGONAFCOM*))((::PBYTE)hIl2Cpp + LCNOKPIKJGM_AFECBANDAIL_OFFSET))(this, HNKPIJBBEMN);
	}

	::Foundation::ViewObject::ViewObjectHandle MOGHHFMMHAH(::System::String* NEMKIJAJPDC)
	{
		return ((::Foundation::ViewObject::ViewObjectHandle(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LCNOKPIKJGM_MOGHHFMMHAH_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::Void ACKLCINNIDP(::HALJDHEKNFG* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::HALJDHEKNFG*))((::PBYTE)hIl2Cpp + LCNOKPIKJGM_ACKLCINNIDP_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Int32 KOGEPKPNONM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNOKPIKJGM_KOGEPKPNONM_OFFSET))(this);
	}

	::System::Void MAJGNGDBNKF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNOKPIKJGM_MAJGNGDBNKF_OFFSET))(this);
	}

	::CNMGONAFCOM* OLCNOHFOOAE()
	{
		return ((::CNMGONAFCOM*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNOKPIKJGM_OLCNOHFOOAE_OFFSET))(this);
	}
};
