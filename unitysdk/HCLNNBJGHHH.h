#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/MoleMole/ScreenPlayer.h"

class LOGKGHOKKFF;
class MDKBLNPFBHC;
class ScreenPlayData;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::UI { class Graphic; }

#define HCLNNBJGHHH_AODHGJDLGIK_OFFSET UNITYSDK_OFFSET(0x17556980)
#define HCLNNBJGHHH_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x17556E00)
#define HCLNNBJGHHH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17556D60)
#define HCLNNBJGHHH_DPCDMOMCJMF_OFFSET UNITYSDK_OFFSET(0x17556E10)
#define HCLNNBJGHHH_FJLLGBMJHED_OFFSET UNITYSDK_OFFSET(0x175561F0)
#define HCLNNBJGHHH_GGBIBAMKADI_OFFSET UNITYSDK_OFFSET(0x17556E50)
#define HCLNNBJGHHH_IOCMDFMAJNN_OFFSET UNITYSDK_OFFSET(0x17555E50)
#define HCLNNBJGHHH_KCKPPHDILJM_OFFSET UNITYSDK_OFFSET(0x17556E40)
#define HCLNNBJGHHH_KMCLFKHMNPM_OFFSET UNITYSDK_OFFSET(0x175567D0)
#define HCLNNBJGHHH_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x17556E20)
#define HCLNNBJGHHH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x175569E0)
#define HCLNNBJGHHH_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x17556E80)
#define HCLNNBJGHHH_POJJKABBEAD_OFFSET UNITYSDK_OFFSET(0x17556E30)
#define HCLNNBJGHHH_UPDATE_OFFSET UNITYSDK_OFFSET(0x175564A0)
#define HCLNNBJGHHH__CCTOR_OFFSET UNITYSDK_OFFSET(0x17556DB0)
#define HCLNNBJGHHH__CTOR_OFFSET UNITYSDK_OFFSET(0x17555D80)

inline static constexpr unsigned int HCLNNBJGHHH_TypeDefinitionIndex = 72229;

class HCLNNBJGHHH : public ::MoleMole::ScreenPlayer
{
public:
	static ::System::Int32* StaticGet_OKBGFNDBJHJ()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HCLNNBJGHHH_TypeDefinitionIndex)->GetStaticField(0x12D90);
	}
	static ::System::Int32* StaticGet_NIINNELMOIN()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HCLNNBJGHHH_TypeDefinitionIndex)->GetStaticField(0x12D94);
	}
	::UnityEngine::Material* HHPCLLPKBKJ; // 0xB38
	::LOGKGHOKKFF* EGGKJECGOGM; // 0xB40
	::UnityEngine::UI::Graphic* KDGLIEKCDJB; // 0xB48
	::Foundation::AssetRequestHandle NFPNKAOMGNL; // 0xB50
	::MDKBLNPFBHC* PMMLDHNKKOD; // 0xB70
	::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::AssetRequestHandle>* JEDMIOAIBMI; // 0xB78

	::System::Void _ctor(::UnityEngine::UI::Graphic* KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Graphic*))((::PBYTE)hIl2Cpp + HCLNNBJGHHH__CTOR_OFFSET))(this, KDGLIEKCDJB);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HCLNNBJGHHH__CCTOR_OFFSET))();
	}

	::System::Void IOCMDFMAJNN(::ScreenPlayData* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::ScreenPlayData*))((::PBYTE)hIl2Cpp + HCLNNBJGHHH_IOCMDFMAJNN_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void Update(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HCLNNBJGHHH_UPDATE_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void KMCLFKHMNPM(::ScreenPlayData* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::ScreenPlayData*))((::PBYTE)hIl2Cpp + HCLNNBJGHHH_KMCLFKHMNPM_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void AODHGJDLGIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLNNBJGHHH_AODHGJDLGIK_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE(::System::Boolean JAKPMONBELA, ::System::Boolean NFKGAEACLIJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + HCLNNBJGHHH_MJPNJNDNLIE_OFFSET))(this, JAKPMONBELA, NFKGAEACLIJ);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLNNBJGHHH_DISPOSE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD(::System::Boolean JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + HCLNNBJGHHH_DDIGBPNLHBD_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void DPCDMOMCJMF(::ScreenPlayData* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::ScreenPlayData*))((::PBYTE)hIl2Cpp + HCLNNBJGHHH_DPCDMOMCJMF_OFFSET))(this, JHCNJMPAMGC);
	}

	::UnityEngine::Texture2D* FJLLGBMJHED(::ScreenPlayData* PHHDCIKMJBO)
	{
		return ((::UnityEngine::Texture2D*(*)(::PVOID, ::ScreenPlayData*))((::PBYTE)hIl2Cpp + HCLNNBJGHHH_FJLLGBMJHED_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void LHNHHEDFPIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLNNBJGHHH_LHNHHEDFPIK_OFFSET))(this);
	}

	::System::Void POJJKABBEAD(::ScreenPlayData* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::ScreenPlayData*))((::PBYTE)hIl2Cpp + HCLNNBJGHHH_POJJKABBEAD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void KCKPPHDILJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLNNBJGHHH_KCKPPHDILJM_OFFSET))(this);
	}

	::System::Void GGBIBAMKADI(::LOGKGHOKKFF* FPAPGPKHLND)
	{
		return ((::System::Void(*)(::PVOID, ::LOGKGHOKKFF*))((::PBYTE)hIl2Cpp + HCLNNBJGHHH_GGBIBAMKADI_OFFSET))(this, FPAPGPKHLND);
	}

	::System::Void MKGPILMNMEJ(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HCLNNBJGHHH_MKGPILMNMEJ_OFFSET))(this, JHCNJMPAMGC);
	}
};
