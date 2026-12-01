#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine { class Transform; }

#define LGNDPPMPKPL_AAJAFKOEOFJ_OFFSET UNITYSDK_OFFSET(0x131B8EE0)
#define LGNDPPMPKPL_BFFJOJNNLOJ_OFFSET UNITYSDK_OFFSET(0x131B8BC0)
#define LGNDPPMPKPL_BIALNAKPLFD_OFFSET UNITYSDK_OFFSET(0x131B9150)
#define LGNDPPMPKPL_CDGOGMNOHGD_OFFSET UNITYSDK_OFFSET(0x131B8C00)
#define LGNDPPMPKPL_DHFCLAABMJN_OFFSET UNITYSDK_OFFSET(0x131B8AC0)
#define LGNDPPMPKPL_DJCINDELJHC_OFFSET UNITYSDK_OFFSET(0x131B8DA0)
#define LGNDPPMPKPL_EBNAGONKJBH_OFFSET UNITYSDK_OFFSET(0x131B8C10)
#define LGNDPPMPKPL_EFHCHHILBDI_OFFSET UNITYSDK_OFFSET(0x131B8BF0)
#define LGNDPPMPKPL_FFDEHPJABJF_OFFSET UNITYSDK_OFFSET(0x131B8ED0)
#define LGNDPPMPKPL_FHALFOMNEFG_OFFSET UNITYSDK_OFFSET(0x131B9250)
#define LGNDPPMPKPL_HALDFKADFEH_OFFSET UNITYSDK_OFFSET(0x131B9110)
#define LGNDPPMPKPL_IEEMALGCELP_OFFSET UNITYSDK_OFFSET(0x131B8F00)
#define LGNDPPMPKPL_IEKJJCLGLEB_OFFSET UNITYSDK_OFFSET(0x131B9130)
#define LGNDPPMPKPL_IJLELKHHHPD_OFFSET UNITYSDK_OFFSET(0x131B8EF0)
#define LGNDPPMPKPL_IKGJIHKJPPB_OFFSET UNITYSDK_OFFSET(0x131B9010)
#define LGNDPPMPKPL_IMMPPEEGFKA_OFFSET UNITYSDK_OFFSET(0x131B9140)
#define LGNDPPMPKPL_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x131B9350)
#define LGNDPPMPKPL_MDMKHMINNOF_OFFSET UNITYSDK_OFFSET(0x131B9380)
#define LGNDPPMPKPL_NCIDAMBNPAI_OFFSET UNITYSDK_OFFSET(0x131B8BE0)
#define LGNDPPMPKPL_NFAPELCNCHD_OFFSET UNITYSDK_OFFSET(0x131B9370)
#define LGNDPPMPKPL_OPCMEIFDMGH_OFFSET UNITYSDK_OFFSET(0x131B8BD0)
#define LGNDPPMPKPL_PJMJGLGBGMI_OFFSET UNITYSDK_OFFSET(0x131B9120)
#define LGNDPPMPKPL_PNLAGCBMOHM_OFFSET UNITYSDK_OFFSET(0x131B8F10)
#define LGNDPPMPKPL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x131B86C0)
#define LGNDPPMPKPL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x131B83A0)
#define LGNDPPMPKPL__CTOR_2_OFFSET UNITYSDK_OFFSET(0x131B84A0)
#define LGNDPPMPKPL__CTOR_3_OFFSET UNITYSDK_OFFSET(0x131B8570)
#define LGNDPPMPKPL__CTOR_OFFSET UNITYSDK_OFFSET(0x131B82B0)

inline static constexpr unsigned int LGNDPPMPKPL_TypeDefinitionIndex = 47124;

class LGNDPPMPKPL : public ::System::Object
{
public:
	// static const ::System::Byte JIHNBNPHMHD = 0x1; // 0x0
	// static const ::System::Byte KKLMBMPJONN = 0x2; // 0x0
	// static const ::System::Byte NKAOEKJDPDK = 0x4; // 0x0
	// static const ::System::Byte DIEFNAALCDF = 0x8; // 0x0
	::System::Func_1<::UnityEngine::Transform*>* _KLDPILCGLMK_k__BackingField; // 0x10
	::System::Func_1<::System::Int32>* _HJJPPABFCAH_k__BackingField; // 0x18
	::System::Byte EAMINHACJBI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNDPPMPKPL__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Func_1<::UnityEngine::Transform*>* PENADKMHHOH, ::System::Func_1<::System::Int32>* EABDELJJBMK, ::System::Byte CGOCEAALMDJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::UnityEngine::Transform*>*, ::System::Func_1<::System::Int32>*, ::System::Byte))((::PBYTE)hIl2Cpp + LGNDPPMPKPL__CTOR_1_OFFSET))(this, PENADKMHHOH, EABDELJJBMK, CGOCEAALMDJ);
	}

	::System::Void _ctor_2(::UnityEngine::Transform* PENADKMHHOH, ::System::Int32 EABDELJJBMK, ::System::Byte CGOCEAALMDJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Int32, ::System::Byte))((::PBYTE)hIl2Cpp + LGNDPPMPKPL__CTOR_2_OFFSET))(this, PENADKMHHOH, EABDELJJBMK, CGOCEAALMDJ);
	}

	::System::Void _ctor_3(::System::Func_1<::UnityEngine::Transform*>* PENADKMHHOH, ::System::Func_1<::System::Int32>* EABDELJJBMK, ::System::Boolean DEEKFEBNNJH, ::System::Boolean EDPAJGALAFC, ::System::Boolean PLCMIIABEMG, ::System::Boolean JGJKLNGNDEG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::UnityEngine::Transform*>*, ::System::Func_1<::System::Int32>*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + LGNDPPMPKPL__CTOR_3_OFFSET))(this, PENADKMHHOH, EABDELJJBMK, DEEKFEBNNJH, EDPAJGALAFC, PLCMIIABEMG, JGJKLNGNDEG);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_TOSTRING_OFFSET))(this);
	}

	static ::LGNDPPMPKPL* DHFCLAABMJN(::UnityEngine::Transform* KDGLIEKCDJB, ::System::Int32 EABDELJJBMK)
	{
		return ((::LGNDPPMPKPL*(*)(::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_DHFCLAABMJN_OFFSET))(KDGLIEKCDJB, EABDELJJBMK);
	}

	::System::Void BFFJOJNNLOJ(::System::Func_1<::UnityEngine::Transform*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_BFFJOJNNLOJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Func_1<::System::Int32>* OPCMEIFDMGH()
	{
		return ((::System::Func_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_OPCMEIFDMGH_OFFSET))(this);
	}

	::System::Boolean NCIDAMBNPAI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_NCIDAMBNPAI_OFFSET))(this);
	}

	::System::Void EFHCHHILBDI(::System::Func_1<::System::Int32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Int32>*))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_EFHCHHILBDI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean CDGOGMNOHGD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_CDGOGMNOHGD_OFFSET))(this);
	}

	static ::LGNDPPMPKPL* EBNAGONKJBH(::UnityEngine::Transform* KDGLIEKCDJB, ::System::Func_1<::System::Int32>* JCHLIIHADAI, ::System::Byte CGOCEAALMDJ)
	{
		return ((::LGNDPPMPKPL*(*)(::UnityEngine::Transform*, ::System::Func_1<::System::Int32>*, ::System::Byte))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_EBNAGONKJBH_OFFSET))(KDGLIEKCDJB, JCHLIIHADAI, CGOCEAALMDJ);
	}

	static ::LGNDPPMPKPL* DJCINDELJHC(::System::Func_1<::UnityEngine::Transform*>* KECDCEPCJFI, ::System::Func_1<::System::Int32>* JCHLIIHADAI, ::System::Byte CGOCEAALMDJ)
	{
		return ((::LGNDPPMPKPL*(*)(::System::Func_1<::UnityEngine::Transform*>*, ::System::Func_1<::System::Int32>*, ::System::Byte))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_DJCINDELJHC_OFFSET))(KECDCEPCJFI, JCHLIIHADAI, CGOCEAALMDJ);
	}

	::System::Void FFDEHPJABJF(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_FFDEHPJABJF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean AAJAFKOEOFJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_AAJAFKOEOFJ_OFFSET))(this);
	}

	::System::Boolean IJLELKHHHPD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_IJLELKHHHPD_OFFSET))(this);
	}

	::System::Func_1<::UnityEngine::Transform*>* IEEMALGCELP()
	{
		return ((::System::Func_1<::UnityEngine::Transform*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_IEEMALGCELP_OFFSET))(this);
	}

	static ::LGNDPPMPKPL* PNLAGCBMOHM(::UnityEngine::Transform* KDGLIEKCDJB, ::System::Int32 EABDELJJBMK)
	{
		return ((::LGNDPPMPKPL*(*)(::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_PNLAGCBMOHM_OFFSET))(KDGLIEKCDJB, EABDELJJBMK);
	}

	static ::LGNDPPMPKPL* IKGJIHKJPPB(::UnityEngine::Transform* KDGLIEKCDJB, ::System::Int32 EABDELJJBMK)
	{
		return ((::LGNDPPMPKPL*(*)(::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_IKGJIHKJPPB_OFFSET))(KDGLIEKCDJB, EABDELJJBMK);
	}

	::System::Void HALDFKADFEH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_HALDFKADFEH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Byte PJMJGLGBGMI()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_PJMJGLGBGMI_OFFSET))(this);
	}

	::System::Void IEKJJCLGLEB(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_IEKJJCLGLEB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean IMMPPEEGFKA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_IMMPPEEGFKA_OFFSET))(this);
	}

	static ::LGNDPPMPKPL* BIALNAKPLFD(::UnityEngine::Transform* KDGLIEKCDJB, ::System::Int32 EABDELJJBMK)
	{
		return ((::LGNDPPMPKPL*(*)(::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_BIALNAKPLFD_OFFSET))(KDGLIEKCDJB, EABDELJJBMK);
	}

	static ::LGNDPPMPKPL* FHALFOMNEFG(::UnityEngine::Transform* KDGLIEKCDJB, ::System::Int32 EABDELJJBMK)
	{
		return ((::LGNDPPMPKPL*(*)(::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_FHALFOMNEFG_OFFSET))(KDGLIEKCDJB, EABDELJJBMK);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::Void NFAPELCNCHD(::System::Byte HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_NFAPELCNCHD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MDMKHMINNOF(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_MDMKHMINNOF_OFFSET))(this, HNKPIJBBEMN);
	}
};
