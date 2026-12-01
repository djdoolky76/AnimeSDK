#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLDMLBBFJHO.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/JJKILOBCOIA_KHIIPBKGMJK.h"
#include "unitysdk/JJKILOBCOIA_BILMOMDINOE.h"
#include "unitysdk/NNOEKNOENGH.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EGIGINPJPDE;
class KFDEGACGOMO;
class LBCOGGNBHEM;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Sprite; }

#define JJKILOBCOIA_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x2029AD80)
#define JJKILOBCOIA_BDFBJBMMHCO_OFFSET UNITYSDK_OFFSET(0x2029AC50)
#define JJKILOBCOIA_BLLKLIKDPOM_OFFSET UNITYSDK_OFFSET(0x20299CE0)
#define JJKILOBCOIA_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x20297560)
#define JJKILOBCOIA_CNKAPPKCNEE_OFFSET UNITYSDK_OFFSET(0x20297780)
#define JJKILOBCOIA_EAILIMIEPFF_OFFSET UNITYSDK_OFFSET(0x2029A470)
#define JJKILOBCOIA_EHEFJEHFGNC_OFFSET UNITYSDK_OFFSET(0x2029ACF0)
#define JJKILOBCOIA_FKNKAOFEGOK_OFFSET UNITYSDK_OFFSET(0x2029A640)
#define JJKILOBCOIA_GHJMIEBCHEG_OFFSET UNITYSDK_OFFSET(0x2029A7B0)
#define JJKILOBCOIA_HGHMIBGDGHL_OFFSET UNITYSDK_OFFSET(0x20298C30)
#define JJKILOBCOIA_HMKIBEAMGLA_OFFSET UNITYSDK_OFFSET(0x20297CB0)
#define JJKILOBCOIA_IHHGFACHIEN_OFFSET UNITYSDK_OFFSET(0x202993B0)
#define JJKILOBCOIA_KHOEJMFAPIE_OFFSET UNITYSDK_OFFSET(0x202998E0)
#define JJKILOBCOIA_LLLFMFPIANE_OFFSET UNITYSDK_OFFSET(0x20298A20)
#define JJKILOBCOIA_NDCLJDCNMLD_OFFSET UNITYSDK_OFFSET(0x2029AA60)
#define JJKILOBCOIA_NEDILEGMJAG_OFFSET UNITYSDK_OFFSET(0x20297F80)
#define JJKILOBCOIA_OLMEALEAJDO_OFFSET UNITYSDK_OFFSET(0x20297100)
#define JJKILOBCOIA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x20297060)
#define JJKILOBCOIA_PMOCPJOEAGD_OFFSET UNITYSDK_OFFSET(0x2029AAD0)
#define JJKILOBCOIA__CTOR_OFFSET UNITYSDK_OFFSET(0x202979F0)

inline static constexpr unsigned int JJKILOBCOIA_TypeDefinitionIndex = 98846;

class JJKILOBCOIA : public ::BLDMLBBFJHO
{
public:
	// static const ::System::Int32 FHGGDAIPGON = 0x3; // 0x0
	// static const ::System::Int32 LEDDFDLDHGM = 0x270F; // 0x0
	::LBCOGGNBHEM* CKBOMHMGDEE; // 0x18
	::System::Collections::Generic::Queue_1<::KFDEGACGOMO*>* GMDMBJIOMEE; // 0x20
	::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>* JEPMNDIJJIC; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>*>* NODDKLNOEBO; // 0x30
	::System::Collections::Generic::Queue_1<::UnityEngine::GameObject*>* CCIKPKNGDIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Sprite*>* GCGDBNJGKNE; // 0x40
	::System::Collections::Generic::Queue_1<::System::Object*>* AOJMBHAAPII; // 0x48
	::System::Double LKFDMDPILMM; // 0x50
	::System::Int32 HMEDHDIBMLO; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKILOBCOIA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::EGIGINPJPDE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + JJKILOBCOIA_PJOICDKBJKE_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKILOBCOIA_CJNNEEGCDGC_OFFSET))(this);
	}

	::UnityEngine::Sprite* HMKIBEAMGLA(::System::String* PNMFOKAHPHG)
	{
		return ((::UnityEngine::Sprite*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JJKILOBCOIA_HMKIBEAMGLA_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Void NEDILEGMJAG(::KFDEGACGOMO* OCJPKDGEDCC)
	{
		return ((::System::Void(*)(::PVOID, ::KFDEGACGOMO*))((::PBYTE)hIl2Cpp + JJKILOBCOIA_NEDILEGMJAG_OFFSET))(this, OCJPKDGEDCC);
	}

	static ::UnityEngine::Vector3 LLLFMFPIANE(::NNOEKNOENGH NCAEIGALMFG)
	{
		return ((::UnityEngine::Vector3(*)(::NNOEKNOENGH))((::PBYTE)hIl2Cpp + JJKILOBCOIA_LLLFMFPIANE_OFFSET))(NCAEIGALMFG);
	}

	::System::Void KHOEJMFAPIE(::JJKILOBCOIA_BILMOMDINOE& MLCAFBDGPMK, ::UnityEngine::GameObject* EBBOBHFINNF)
	{
		return ((::System::Void(*)(::PVOID, ::JJKILOBCOIA_BILMOMDINOE&, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + JJKILOBCOIA_KHOEJMFAPIE_OFFSET))(this, MLCAFBDGPMK, EBBOBHFINNF);
	}

	::System::Void BLLKLIKDPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKILOBCOIA_BLLKLIKDPOM_OFFSET))(this);
	}

	::System::Void FKNKAOFEGOK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKILOBCOIA_FKNKAOFEGOK_OFFSET))(this);
	}

	::UnityEngine::Sprite* NDCLJDCNMLD(::JJKILOBCOIA_KHIIPBKGMJK GPKMAKKPKJA, ::System::Int32 NDAJIDKPFJC)
	{
		return ((::UnityEngine::Sprite*(*)(::PVOID, ::JJKILOBCOIA_KHIIPBKGMJK, ::System::Int32))((::PBYTE)hIl2Cpp + JJKILOBCOIA_NDCLJDCNMLD_OFFSET))(this, GPKMAKKPKJA, NDAJIDKPFJC);
	}

	::System::Void BDFBJBMMHCO(::KFDEGACGOMO* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::KFDEGACGOMO*))((::PBYTE)hIl2Cpp + JJKILOBCOIA_BDFBJBMMHCO_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void IHHGFACHIEN(::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + JJKILOBCOIA_IHHGFACHIEN_OFFSET))(this, GMMOMGHMCJI);
	}

	static ::System::Void GHJMIEBCHEG(::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + JJKILOBCOIA_GHJMIEBCHEG_OFFSET))(GMMOMGHMCJI);
	}

	::System::Void CNKAPPKCNEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKILOBCOIA_CNKAPPKCNEE_OFFSET))(this);
	}

	static ::KFDEGACGOMO* EHEFJEHFGNC(::KFDEGACGOMO* FFGJHCKLDFF)
	{
		return ((::KFDEGACGOMO*(*)(::KFDEGACGOMO*))((::PBYTE)hIl2Cpp + JJKILOBCOIA_EHEFJEHFGNC_OFFSET))(FFGJHCKLDFF);
	}

	::System::String* PMOCPJOEAGD(::JJKILOBCOIA_KHIIPBKGMJK GPKMAKKPKJA, ::System::Int32 KAODLLIGFPH)
	{
		return ((::System::String*(*)(::PVOID, ::JJKILOBCOIA_KHIIPBKGMJK, ::System::Int32))((::PBYTE)hIl2Cpp + JJKILOBCOIA_PMOCPJOEAGD_OFFSET))(this, GPKMAKKPKJA, KAODLLIGFPH);
	}

	::UnityEngine::GameObject* HGHMIBGDGHL()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKILOBCOIA_HGHMIBGDGHL_OFFSET))(this);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>*>* OLMEALEAJDO()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>*>*(*)())((::PBYTE)hIl2Cpp + JJKILOBCOIA_OLMEALEAJDO_OFFSET))();
	}

	::System::Void EAILIMIEPFF(::JJKILOBCOIA_BILMOMDINOE MLCAFBDGPMK)
	{
		return ((::System::Void(*)(::PVOID, ::JJKILOBCOIA_BILMOMDINOE))((::PBYTE)hIl2Cpp + JJKILOBCOIA_EAILIMIEPFF_OFFSET))(this, MLCAFBDGPMK);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JJKILOBCOIA_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}
};
