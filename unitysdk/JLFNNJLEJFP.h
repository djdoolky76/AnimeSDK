#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/JLFNNJLEJFP_BFLMMKHEHLH.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BBGBBECMGGA;
namespace System { class Action; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace UnityEngine { class AnimationCurve; }

#define JLFNNJLEJFP_BEFOMBDLKGP_OFFSET UNITYSDK_OFFSET(0x19C50390)
#define JLFNNJLEJFP_CCNEEPHEKFM_OFFSET UNITYSDK_OFFSET(0x19C50370)
#define JLFNNJLEJFP_CILDFMCMLFC_OFFSET UNITYSDK_OFFSET(0x19C50350)
#define JLFNNJLEJFP_CPOAIPDJOMP_OFFSET UNITYSDK_OFFSET(0x19C50450)
#define JLFNNJLEJFP_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x19C502C0)
#define JLFNNJLEJFP_FMONILOCBPN_OFFSET UNITYSDK_OFFSET(0x19C50380)
#define JLFNNJLEJFP_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x19C501E0)
#define JLFNNJLEJFP_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x19C503B0)
#define JLFNNJLEJFP_HDCOGBOEDBK_OFFSET UNITYSDK_OFFSET(0x19C50360)
#define JLFNNJLEJFP_JLJBIBPKCND_OFFSET UNITYSDK_OFFSET(0x19C503A0)
#define JLFNNJLEJFP_KAFLBIACNON_OFFSET UNITYSDK_OFFSET(0x19C50480)
#define JLFNNJLEJFP_LCBKBLEJPMD_OFFSET UNITYSDK_OFFSET(0x19C50460)
#define JLFNNJLEJFP_MJNHIHLOLML_OFFSET UNITYSDK_OFFSET(0x19C50430)
#define JLFNNJLEJFP_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x19C50160)
#define JLFNNJLEJFP_PAONCNAIIDD_OFFSET UNITYSDK_OFFSET(0x19C50470)
#define JLFNNJLEJFP_PJMLMEKKPNO_OFFSET UNITYSDK_OFFSET(0x19C50440)
#define JLFNNJLEJFP__CCTOR_OFFSET UNITYSDK_OFFSET(0x19C50230)
#define JLFNNJLEJFP__CTOR_OFFSET UNITYSDK_OFFSET(0x19C502B0)

inline static constexpr unsigned int JLFNNJLEJFP_TypeDefinitionIndex = 68745;

class JLFNNJLEJFP : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x63; // 0x0
	::BBGBBECMGGA* AOABLGGIKHH; // 0x48
	::UnityEngine::AnimationCurve* JDHHHNMFBDE; // 0x50
	::System::Action* DCJHLDCGGNJ; // 0x58
	::System::Action_3<::UnityEngine::AnimatorStateInfo, ::UnityEngine::AnimatorStateInfo, ::System::Int32>* BJIKCFIKMIJ; // 0x60
	::UnityEngine::AnimationCurve* IGEIMMFKDHP; // 0x68
	::System::Single PIPNBKKBJMF; // 0x70
	::JLFNNJLEJFP_BFLMMKHEHLH DEBOLNOLCFD; // 0x74
	::System::Single CONHCGJDPPG; // 0x78
	::System::Single DOMJMHNIDHG; // 0x7C
	::System::Boolean JOKAMPAPEIF; // 0x80
	::System::Boolean AOBALHJCAIJ; // 0x81
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector3 MPEACACFGLJ; // 0x84

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JLFNNJLEJFP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFNNJLEJFP__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFNNJLEJFP_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFNNJLEJFP_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFNNJLEJFP_DIOHMLKHOHL_OFFSET))(this);
	}

	::UnityEngine::AnimationCurve* CILDFMCMLFC()
	{
		return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFNNJLEJFP_CILDFMCMLFC_OFFSET))(this);
	}

	::System::Void HDCOGBOEDBK(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JLFNNJLEJFP_HDCOGBOEDBK_OFFSET))(this, HNKPIJBBEMN);
	}

	::JLFNNJLEJFP_BFLMMKHEHLH CCNEEPHEKFM()
	{
		return ((::JLFNNJLEJFP_BFLMMKHEHLH(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFNNJLEJFP_CCNEEPHEKFM_OFFSET))(this);
	}

	::System::Void FMONILOCBPN(::UnityEngine::AnimationCurve* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + JLFNNJLEJFP_FMONILOCBPN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single BEFOMBDLKGP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFNNJLEJFP_BEFOMBDLKGP_OFFSET))(this);
	}

	::System::Void JLJBIBPKCND(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JLFNNJLEJFP_JLJBIBPKCND_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::JLFNNJLEJFP* GNKOMIEMKDG()
	{
		return ((::JLFNNJLEJFP*(*)())((::PBYTE)hIl2Cpp + JLFNNJLEJFP_GNKOMIEMKDG_OFFSET))();
	}

	::UnityEngine::AnimationCurve* MJNHIHLOLML()
	{
		return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFNNJLEJFP_MJNHIHLOLML_OFFSET))(this);
	}

	::System::Boolean PJMLMEKKPNO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFNNJLEJFP_PJMLMEKKPNO_OFFSET))(this);
	}

	::System::Single CPOAIPDJOMP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFNNJLEJFP_CPOAIPDJOMP_OFFSET))(this);
	}

	::System::Void LCBKBLEJPMD(::UnityEngine::AnimationCurve* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + JLFNNJLEJFP_LCBKBLEJPMD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PAONCNAIIDD(::JLFNNJLEJFP_BFLMMKHEHLH HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JLFNNJLEJFP_BFLMMKHEHLH))((::PBYTE)hIl2Cpp + JLFNNJLEJFP_PAONCNAIIDD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KAFLBIACNON(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JLFNNJLEJFP_KAFLBIACNON_OFFSET))(this, HNKPIJBBEMN);
	}
};
