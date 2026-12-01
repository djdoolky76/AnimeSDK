#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define CMGHEDGHAPJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18387640)
#define CMGHEDGHAPJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18388150)
#define CMGHEDGHAPJ_KFACLCGMDDO_OFFSET UNITYSDK_OFFSET(0x183878C0)
#define CMGHEDGHAPJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18387850)
#define CMGHEDGHAPJ_MALMNGABOEK_OFFSET UNITYSDK_OFFSET(0x18388160)
#define CMGHEDGHAPJ_NODPCHFFGKB_OFFSET UNITYSDK_OFFSET(0x183880B0)
#define CMGHEDGHAPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18387F10)

inline static constexpr unsigned int CMGHEDGHAPJ_TypeDefinitionIndex = 80471;

class CMGHEDGHAPJ : public ::IKCFHPCIPMH
{
public:
	// static const ::System::String* OLAMCNDLFDE; // 0x0
	::KELKHOPINGK_1<::UnityEngine::Vector3>* AACMJHEGJKC; // 0x28
	::KELKHOPINGK_1<::UnityEngine::Vector3>* FDOKJNFJJDD; // 0x30
	::KELKHOPINGK_1<::UnityEngine::Vector3>* ADLHFNEKILN; // 0x38
	::KELKHOPINGK_1<::System::Boolean>* EFFAGMBCKBP; // 0x40
	::KELKHOPINGK_1<::UnityEngine::Vector3>* NAPDELPFKPE; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMGHEDGHAPJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMGHEDGHAPJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CMGHEDGHAPJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	static ::UnityEngine::Vector3 NODPCHFFGKB(::UnityEngine::Vector3 KOJOGEIJCOL)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CMGHEDGHAPJ_NODPCHFFGKB_OFFSET))(KOJOGEIJCOL);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMGHEDGHAPJ_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void MALMNGABOEK(::EFMNFHEMMBN& AADBGMDGJPB, ::System::Boolean GJCMJAKODLN, ::UnityEngine::Vector3 HAPJKOLFGBL, ::UnityEngine::Vector3 KOMINALOMBN, ::UnityEngine::Vector3 OOJBEJCPEFO, ::UnityEngine::Vector3 MCFFJIMCHDA)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CMGHEDGHAPJ_MALMNGABOEK_OFFSET))(this, AADBGMDGJPB, GJCMJAKODLN, HAPJKOLFGBL, KOMINALOMBN, OOJBEJCPEFO, MCFFJIMCHDA);
	}

	::System::Void KFACLCGMDDO(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CMGHEDGHAPJ_KFACLCGMDDO_OFFSET))(this, AADBGMDGJPB);
	}
};
