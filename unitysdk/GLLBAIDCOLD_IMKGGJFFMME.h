#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/Cameras/CameraFollowCalcData.h"

#define GLLBAIDCOLD_IMKGGJFFMME_BLIFBAMCGLK_OFFSET UNITYSDK_OFFSET(0x7CE160)
#define GLLBAIDCOLD_IMKGGJFFMME_DGPKEILEJIH_OFFSET UNITYSDK_OFFSET(0x7CDF50)
#define GLLBAIDCOLD_IMKGGJFFMME_DOBEJCOPJPB_OFFSET UNITYSDK_OFFSET(0x151FF020)
#define GLLBAIDCOLD_IMKGGJFFMME_ENCHOALOKJN_OFFSET UNITYSDK_OFFSET(0x7CE000)
#define GLLBAIDCOLD_IMKGGJFFMME_MKHEOEFHADI_OFFSET UNITYSDK_OFFSET(0x7CE0B0)
#define GLLBAIDCOLD_IMKGGJFFMME__CCTOR_OFFSET UNITYSDK_OFFSET(0x151FEE90)
#define GLLBAIDCOLD_IMKGGJFFMME__CTOR_OFFSET UNITYSDK_OFFSET(0x7CDEC0)

inline static constexpr unsigned int GLLBAIDCOLD_IMKGGJFFMME_TypeDefinitionIndex = 72829;

struct alignas(4) GLLBAIDCOLD_IMKGGJFFMME
{
	static ::GLLBAIDCOLD_IMKGGJFFMME* StaticGet_FIFNALGCBOK()
	{
		return (::GLLBAIDCOLD_IMKGGJFFMME*)Il2CppClass::FromTypeDefinitionIndex(GLLBAIDCOLD_IMKGGJFFMME_TypeDefinitionIndex)->GetStaticField(0xECC0);
	}
	::System::Single DFCBNJMICLC; // 0x10
	::System::Single CBHDMHMFDIF; // 0x14
	::System::Single DBANEOEBPPH; // 0x18
	::System::Single KGCEFCAOLHJ; // 0x1C
	::UnityEngine::Vector3 GAKBGECIJFN; // 0x20
	::UnityEngine::Vector3 NOMHOOFHHJL; // 0x2C
	::System::Single MMMFJJEOPFM; // 0x38
	::System::Single DHBLHICPBNH; // 0x3C

	::System::Void _ctor(::System::Single ODOPGJPHIMB, ::System::Single OFOHIEFIOHA, ::System::Single MMAOALGJDNB, ::UnityEngine::Vector3 MBJEACIIGEF, ::UnityEngine::Vector3 KOPNOHCHJBG, ::System::Single DINEPEAINNA, ::System::Single CKFOJNEFBJK, ::System::Single NMGNHHHIEIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + GLLBAIDCOLD_IMKGGJFFMME__CTOR_OFFSET))(this, ODOPGJPHIMB, OFOHIEFIOHA, MMAOALGJDNB, MBJEACIIGEF, KOPNOHCHJBG, DINEPEAINNA, CKFOJNEFBJK, NMGNHHHIEIM);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GLLBAIDCOLD_IMKGGJFFMME__CCTOR_OFFSET))();
	}

	::UnityEngine::Vector3 DGPKEILEJIH(::UnityEngine::Vector3 KDGLIEKCDJB)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GLLBAIDCOLD_IMKGGJFFMME_DGPKEILEJIH_OFFSET))(this, KDGLIEKCDJB);
	}

	::System::Void ENCHOALOKJN(::MoleMole::Cameras::CameraFollowCalcData& KDGLIEKCDJB, ::MoleMole::Cameras::CameraFollowCalcData& FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::CameraFollowCalcData&, ::MoleMole::Cameras::CameraFollowCalcData&))((::PBYTE)hIl2Cpp + GLLBAIDCOLD_IMKGGJFFMME_ENCHOALOKJN_OFFSET))(this, KDGLIEKCDJB, FEJGHKDKIIL);
	}

	/*
	static ::GLLBAIDCOLD_IMKGGJFFMME DOBEJCOPJPB(::MoleMole::Cameras::CameraFollowCalcData& KBOLAOHHOPB, ::MoleMole::Cameras::CameraFollowCalcData& KDGLIEKCDJB, ::UnityEngine::Vector3 NOGKKBLCHDP, ::UnityEngine::Vector3 OAABGDPAHEJ, ::UnityEngine::Vector3 NGCDOGIOEHJ, ::UnityEngine::Vector3 EJKHABODOMM)
	{
		return ((::GLLBAIDCOLD_IMKGGJFFMME(*)(::MoleMole::Cameras::CameraFollowCalcData&, ::MoleMole::Cameras::CameraFollowCalcData&, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GLLBAIDCOLD_IMKGGJFFMME_DOBEJCOPJPB_OFFSET))(KBOLAOHHOPB, KDGLIEKCDJB, NOGKKBLCHDP, OAABGDPAHEJ, NGCDOGIOEHJ, EJKHABODOMM);
	}
	*/

	::UnityEngine::Vector3 MKHEOEFHADI(::UnityEngine::Vector3 KDGLIEKCDJB)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GLLBAIDCOLD_IMKGGJFFMME_MKHEOEFHADI_OFFSET))(this, KDGLIEKCDJB);
	}

	/*
	::GLLBAIDCOLD_IMKGGJFFMME BLIFBAMCGLK(::System::Single INEFLHAIBOH)
	{
		return ((::GLLBAIDCOLD_IMKGGJFFMME(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GLLBAIDCOLD_IMKGGJFFMME_BLIFBAMCGLK_OFFSET))(this, INEFLHAIBOH);
	}
	*/
};
