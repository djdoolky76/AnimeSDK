#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace DG::Tweening { class Tween; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering::Universal { class FXFog; }

#define ENDECHOEPNH_AOCLFFPJKAC_OFFSET UNITYSDK_OFFSET(0x156DBA60)
#define ENDECHOEPNH_CEIGNKCJAFE_OFFSET UNITYSDK_OFFSET(0x156DAF90)
#define ENDECHOEPNH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x156DAD90)
#define ENDECHOEPNH_EMBGOIJLOAL_OFFSET UNITYSDK_OFFSET(0x156DB580)
#define ENDECHOEPNH_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x156DB0B0)
#define ENDECHOEPNH_FPDEMLNGOKF_OFFSET UNITYSDK_OFFSET(0x156DBFA0)
#define ENDECHOEPNH_IFADPAPBCHG_OFFSET UNITYSDK_OFFSET(0x156DB770)
#define ENDECHOEPNH_IFKLAMPDINK_OFFSET UNITYSDK_OFFSET(0x156DC160)
#define ENDECHOEPNH_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x156DB140)
#define ENDECHOEPNH_KCCGCBOIBIM_OFFSET UNITYSDK_OFFSET(0x156DC3A0)
#define ENDECHOEPNH_LDMNMAFEDHM_OFFSET UNITYSDK_OFFSET(0x156DADF0)
#define ENDECHOEPNH_LGFJKEJHCAK_OFFSET UNITYSDK_OFFSET(0x156DAF10)
#define ENDECHOEPNH__CTOR_OFFSET UNITYSDK_OFFSET(0x156DADE0)

inline static constexpr unsigned int ENDECHOEPNH_TypeDefinitionIndex = 44297;

class ENDECHOEPNH : public ::System::Object
{
public:
	::DG::Tweening::Tween* DHNLHIAFCJK; // 0x10
	::DG::Tweening::Tween* IAKHFECFCPG; // 0x18
	::UnityEngine::Rendering::Universal::FXFog* NGHKOGBLBDC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDECHOEPNH__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDECHOEPNH_DISPOSE_OFFSET))(this);
	}

	::System::Void LDMNMAFEDHM(::System::Single BNAKFKHPKDO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ENDECHOEPNH_LDMNMAFEDHM_OFFSET))(this, BNAKFKHPKDO);
	}

	::System::Void LGFJKEJHCAK(::System::Single EPNGIFFLFBG, ::System::Single AALNDLDCINM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ENDECHOEPNH_LGFJKEJHCAK_OFFSET))(this, EPNGIFFLFBG, AALNDLDCINM);
	}

	static ::ENDECHOEPNH* FCMCFAJKCED(::UnityEngine::Rendering::Volume* FBFMCHFBEDH)
	{
		return ((::ENDECHOEPNH*(*)(::UnityEngine::Rendering::Volume*))((::PBYTE)hIl2Cpp + ENDECHOEPNH_FCMCFAJKCED_OFFSET))(FBFMCHFBEDH);
	}

	::System::Void EMBGOIJLOAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDECHOEPNH_EMBGOIJLOAL_OFFSET))(this);
	}

	::System::Void AOCLFFPJKAC(::System::Single POLLHEJLFAN, ::System::Single HHPAHPOBCIC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ENDECHOEPNH_AOCLFFPJKAC_OFFSET))(this, POLLHEJLFAN, HHPAHPOBCIC);
	}

	::System::Void CEIGNKCJAFE(::System::Single BNAKFKHPKDO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ENDECHOEPNH_CEIGNKCJAFE_OFFSET))(this, BNAKFKHPKDO);
	}

	::System::Void IFADPAPBCHG(::System::Int32 HCDCBHLFHFH, ::System::Int32 PHPPHHBFAMO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ENDECHOEPNH_IFADPAPBCHG_OFFSET))(this, HCDCBHLFHFH, PHPPHHBFAMO);
	}

	::System::Void KBMCCJFGBFI(::UnityEngine::Rendering::Volume* FBFMCHFBEDH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Volume*))((::PBYTE)hIl2Cpp + ENDECHOEPNH_KBMCCJFGBFI_OFFSET))(this, FBFMCHFBEDH);
	}

	::System::Void KCCGCBOIBIM(::System::Int32 HCDCBHLFHFH, ::System::Int32 PHPPHHBFAMO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ENDECHOEPNH_KCCGCBOIBIM_OFFSET))(this, HCDCBHLFHFH, PHPPHHBFAMO);
	}

	::System::Void FPDEMLNGOKF(::System::Single AALNDLDCINM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ENDECHOEPNH_FPDEMLNGOKF_OFFSET))(this, AALNDLDCINM);
	}

	::System::Void IFKLAMPDINK(::System::Boolean ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ENDECHOEPNH_IFKLAMPDINK_OFFSET))(this, ONFHHJELJBN);
	}
};
