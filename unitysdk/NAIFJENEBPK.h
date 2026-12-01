#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/WrapMode.h"

class JCDKDPFBJEG;
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class AnimationState; }

#define NAIFJENEBPK_BEHDHFHIMCP_OFFSET UNITYSDK_OFFSET(0x12E09250)
#define NAIFJENEBPK_CDKPLFJKOEO_OFFSET UNITYSDK_OFFSET(0x12E07670)
#define NAIFJENEBPK_CEOIEEDEMNJ_OFFSET UNITYSDK_OFFSET(0x12E06E00)
#define NAIFJENEBPK_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x12E07E90)
#define NAIFJENEBPK_CJPMIODFOHA_OFFSET UNITYSDK_OFFSET(0x12E08BF0)
#define NAIFJENEBPK_CPBKBNLFLNL_OFFSET UNITYSDK_OFFSET(0x12E06F00)
#define NAIFJENEBPK_DKNBJFNBELK_OFFSET UNITYSDK_OFFSET(0x12E07BE0)
#define NAIFJENEBPK_EBJILHJCGFK_OFFSET UNITYSDK_OFFSET(0x12E07270)
#define NAIFJENEBPK_FJOLJGPPLHH_OFFSET UNITYSDK_OFFSET(0x12E084B0)
#define NAIFJENEBPK_GJLIIFLNOPE_OFFSET UNITYSDK_OFFSET(0x12E092E0)
#define NAIFJENEBPK_HHPBNDPBPED_OFFSET UNITYSDK_OFFSET(0x12E06EA0)
#define NAIFJENEBPK_HMNDMOHMPEA_1_OFFSET UNITYSDK_OFFSET(0x12E07840)
#define NAIFJENEBPK_HMNDMOHMPEA_OFFSET UNITYSDK_OFFSET(0x12E06CB0)
#define NAIFJENEBPK_INOLJOANOEK_OFFSET UNITYSDK_OFFSET(0x12E069D0)
#define NAIFJENEBPK_KDDONNDFCAJ_OFFSET UNITYSDK_OFFSET(0x12E07610)
#define NAIFJENEBPK_LCLDLOELJGB_1_OFFSET UNITYSDK_OFFSET(0x12E07580)
#define NAIFJENEBPK_LCLDLOELJGB_OFFSET UNITYSDK_OFFSET(0x12E06230)
#define NAIFJENEBPK_LLFGKILICKI_OFFSET UNITYSDK_OFFSET(0x12E068C0)
#define NAIFJENEBPK_LMOJGLMHGON_OFFSET UNITYSDK_OFFSET(0x12E07F60)
#define NAIFJENEBPK_MCBLMECPDJH_1_OFFSET UNITYSDK_OFFSET(0x12E071B0)
#define NAIFJENEBPK_MCBLMECPDJH_OFFSET UNITYSDK_OFFSET(0x12E06290)
#define NAIFJENEBPK_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x12E07CF0)
#define NAIFJENEBPK_MIBLJMNGECM_OFFSET UNITYSDK_OFFSET(0x12E06B20)
#define NAIFJENEBPK_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x12E07F10)
#define NAIFJENEBPK_MNEJAGPECKD_OFFSET UNITYSDK_OFFSET(0x12E07990)
#define NAIFJENEBPK_NGBGGNKAAIL_OFFSET UNITYSDK_OFFSET(0x12E07600)
#define NAIFJENEBPK_OKLJGALGOIK_OFFSET UNITYSDK_OFFSET(0x12E06630)
#define NAIFJENEBPK_OLHBBJLDHCB_OFFSET UNITYSDK_OFFSET(0x12E08520)
#define NAIFJENEBPK_PCNFEKCBABM_1_OFFSET UNITYSDK_OFFSET(0x12E06D70)
#define NAIFJENEBPK_PCNFEKCBABM_2_OFFSET UNITYSDK_OFFSET(0x12E08D90)
#define NAIFJENEBPK_PCNFEKCBABM_3_OFFSET UNITYSDK_OFFSET(0x12E08E10)
#define NAIFJENEBPK_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x12E06300)
#define NAIFJENEBPK_PFEJDIIIIAN_OFFSET UNITYSDK_OFFSET(0x12E078B0)
#define NAIFJENEBPK_PNDNPEIALEA_OFFSET UNITYSDK_OFFSET(0x12E09480)
#define NAIFJENEBPK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x12E061B0)
#define NAIFJENEBPK__CTOR_OFFSET UNITYSDK_OFFSET(0x12E06140)

inline static constexpr unsigned int NAIFJENEBPK_TypeDefinitionIndex = 60674;

class NAIFJENEBPK : public ::System::Object
{
public:
	::System::Action* CFPCBAJKBBH; // 0x10
	::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::UnityEngine::AnimationState*, ::UnityEngine::WrapMode>>* EOJJNKHMPOG; // 0x18
	::System::String* HJPJJKHNNOC; // 0x20
	::UnityEngine::Animation* EFLMMEOECIN; // 0x28
	::Foundation::Coroutine::CoroutineHandle AEMNBKCDBLH; // 0x30
	::System::Boolean MFGEJNADPIM; // 0x34
	::System::Byte _padding0[0x3];
	::System::Int32 BAMPDAAPFKH; // 0x38

	::System::Void _ctor(::System::Boolean ALINFEMFAMI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAIFJENEBPK__CTOR_OFFSET))(this, ALINFEMFAMI);
	}

	::System::Void _ctor_1(::UnityEngine::Animation* KBFLMFGIMMM, ::System::Boolean ALINFEMFAMI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animation*, ::System::Boolean))((::PBYTE)hIl2Cpp + NAIFJENEBPK__CTOR_1_OFFSET))(this, KBFLMFGIMMM, ALINFEMFAMI);
	}

	::System::Void LCLDLOELJGB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIFJENEBPK_LCLDLOELJGB_OFFSET))(this);
	}

	::System::Void MCBLMECPDJH(::UnityEngine::Animation* DJIKCNHOJJC, ::System::String* JHMIGOHIEBO, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animation*, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + NAIFJENEBPK_MCBLMECPDJH_OFFSET))(this, DJIKCNHOJJC, JHMIGOHIEBO, FBOBPCBMJCP);
	}

	::System::Void OKLJGALGOIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIFJENEBPK_OKLJGALGOIK_OFFSET))(this);
	}

	::System::Boolean MIBLJMNGECM(::System::String* FMGEGEKBNFI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NAIFJENEBPK_MIBLJMNGECM_OFFSET))(this, FMGEGEKBNFI);
	}

	::System::Void HMNDMOHMPEA(::JCDKDPFBJEG* DJIKCNHOJJC, ::System::String* JHMIGOHIEBO, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::JCDKDPFBJEG*, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + NAIFJENEBPK_HMNDMOHMPEA_OFFSET))(this, DJIKCNHOJJC, JHMIGOHIEBO, FBOBPCBMJCP);
	}

	::System::Boolean CEOIEEDEMNJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIFJENEBPK_CEOIEEDEMNJ_OFFSET))(this);
	}

	::System::Void HHPBNDPBPED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIFJENEBPK_HHPBNDPBPED_OFFSET))(this);
	}

	::System::Void MCBLMECPDJH_1(::JCDKDPFBJEG* DJIKCNHOJJC, ::System::String* JHMIGOHIEBO, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::JCDKDPFBJEG*, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + NAIFJENEBPK_MCBLMECPDJH_1_OFFSET))(this, DJIKCNHOJJC, JHMIGOHIEBO, FBOBPCBMJCP);
	}

	::System::Void INOLJOANOEK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIFJENEBPK_INOLJOANOEK_OFFSET))(this);
	}

	::System::Void LCLDLOELJGB_1(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + NAIFJENEBPK_LCLDLOELJGB_1_OFFSET))(this, FBOBPCBMJCP);
	}

	::UnityEngine::Animation* NGBGGNKAAIL()
	{
		return ((::UnityEngine::Animation*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIFJENEBPK_NGBGGNKAAIL_OFFSET))(this);
	}

	::System::Void EBJILHJCGFK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIFJENEBPK_EBJILHJCGFK_OFFSET))(this);
	}

	::System::Void CDKPLFJKOEO(::UnityEngine::Animation* DJIKCNHOJJC, ::System::String* JHMIGOHIEBO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animation*, ::System::String*))((::PBYTE)hIl2Cpp + NAIFJENEBPK_CDKPLFJKOEO_OFFSET))(this, DJIKCNHOJJC, JHMIGOHIEBO);
	}

	::System::Void HMNDMOHMPEA_1(::UnityEngine::Animation* DJIKCNHOJJC, ::System::String* JHMIGOHIEBO, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animation*, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + NAIFJENEBPK_HMNDMOHMPEA_1_OFFSET))(this, DJIKCNHOJJC, JHMIGOHIEBO, FBOBPCBMJCP);
	}

	::System::Boolean PFEJDIIIIAN(::System::String* NOEJINONKAL, ::System::String* FBDANGHHODI, ::System::Single& LGNAEJNKFLN, ::System::Action* FBOBPCBMJCP, ::System::Int32 HLJKOPIELJG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::Single&, ::System::Action*, ::System::Int32))((::PBYTE)hIl2Cpp + NAIFJENEBPK_PFEJDIIIIAN_OFFSET))(this, NOEJINONKAL, FBDANGHHODI, LGNAEJNKFLN, FBOBPCBMJCP, HLJKOPIELJG);
	}

	::System::Void PCNFEKCBABM(::UnityEngine::Animation* DJIKCNHOJJC, ::System::String* JHMIGOHIEBO, ::System::Action* FBOBPCBMJCP, ::System::Int32 PJPDDOLCGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animation*, ::System::String*, ::System::Action*, ::System::Int32))((::PBYTE)hIl2Cpp + NAIFJENEBPK_PCNFEKCBABM_OFFSET))(this, DJIKCNHOJJC, JHMIGOHIEBO, FBOBPCBMJCP, PJPDDOLCGLJ);
	}

	::System::Void DKNBJFNBELK(::System::Single LGNAEJNKFLN, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + NAIFJENEBPK_DKNBJFNBELK_OFFSET))(this, LGNAEJNKFLN, FBOBPCBMJCP);
	}

	::System::Void CPBKBNLFLNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIFJENEBPK_CPBKBNLFLNL_OFFSET))(this);
	}

	::System::Void MHPACIPADJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIFJENEBPK_MHPACIPADJO_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIFJENEBPK_CIMGJNBCKKP_OFFSET))(this);
	}

	static ::System::Void LMOJGLMHGON(::UnityEngine::Animation* DJIKCNHOJJC, ::System::Boolean CHLOHCBOBMN, ::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::UnityEngine::Animation*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NAIFJENEBPK_LMOJGLMHGON_OFFSET))(DJIKCNHOJJC, CHLOHCBOBMN, PLLKPHJAIAN);
	}

	::System::Void PCNFEKCBABM_1(::JCDKDPFBJEG* HBFACFGGOOK, ::System::String* JHMIGOHIEBO, ::System::Action* FBOBPCBMJCP, ::System::Int32 PJPDDOLCGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::JCDKDPFBJEG*, ::System::String*, ::System::Action*, ::System::Int32))((::PBYTE)hIl2Cpp + NAIFJENEBPK_PCNFEKCBABM_1_OFFSET))(this, HBFACFGGOOK, JHMIGOHIEBO, FBOBPCBMJCP, PJPDDOLCGLJ);
	}

	::System::Boolean MNEJAGPECKD(::System::String* ONGLEAKPBFF, ::System::String* NOEJINONKAL, ::System::Single OBGNHPKGLKP, ::System::Single& LGNAEJNKFLN, ::System::Action* FBOBPCBMJCP, ::System::Int32 HLJKOPIELJG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::Single, ::System::Single&, ::System::Action*, ::System::Int32))((::PBYTE)hIl2Cpp + NAIFJENEBPK_MNEJAGPECKD_OFFSET))(this, ONGLEAKPBFF, NOEJINONKAL, OBGNHPKGLKP, LGNAEJNKFLN, FBOBPCBMJCP, HLJKOPIELJG);
	}

	::System::Void FJOLJGPPLHH(::System::String* JHMIGOHIEBO, ::System::Action* FBOBPCBMJCP, ::System::Int32 PJPDDOLCGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action*, ::System::Int32))((::PBYTE)hIl2Cpp + NAIFJENEBPK_FJOLJGPPLHH_OFFSET))(this, JHMIGOHIEBO, FBOBPCBMJCP, PJPDDOLCGLJ);
	}

	::System::Boolean OLHBBJLDHCB(::UnityEngine::Animation* DJIKCNHOJJC, ::System::String* JHMIGOHIEBO, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Animation*, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + NAIFJENEBPK_OLHBBJLDHCB_OFFSET))(this, DJIKCNHOJJC, JHMIGOHIEBO, FBOBPCBMJCP);
	}

	::System::Void PCNFEKCBABM_2(::JCDKDPFBJEG* HBFACFGGOOK, ::System::Action* FBOBPCBMJCP, ::System::Int32 PJPDDOLCGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::JCDKDPFBJEG*, ::System::Action*, ::System::Int32))((::PBYTE)hIl2Cpp + NAIFJENEBPK_PCNFEKCBABM_2_OFFSET))(this, HBFACFGGOOK, FBOBPCBMJCP, PJPDDOLCGLJ);
	}

	::System::Void BEHDHFHIMCP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIFJENEBPK_BEHDHFHIMCP_OFFSET))(this);
	}

	::System::Boolean KDDONNDFCAJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIFJENEBPK_KDDONNDFCAJ_OFFSET))(this);
	}

	::System::Boolean LLFGKILICKI(::System::Single LNACKEELBPK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAIFJENEBPK_LLFGKILICKI_OFFSET))(this, LNACKEELBPK);
	}

	::System::Void CJPMIODFOHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIFJENEBPK_CJPMIODFOHA_OFFSET))(this);
	}

	::System::Void GJLIIFLNOPE(::UnityEngine::Animation* DJIKCNHOJJC, ::System::String* JHMIGOHIEBO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animation*, ::System::String*))((::PBYTE)hIl2Cpp + NAIFJENEBPK_GJLIIFLNOPE_OFFSET))(this, DJIKCNHOJJC, JHMIGOHIEBO);
	}

	::System::Void PNDNPEIALEA(::System::Action* FBOBPCBMJCP, ::System::Int32 PJPDDOLCGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Int32))((::PBYTE)hIl2Cpp + NAIFJENEBPK_PNDNPEIALEA_OFFSET))(this, FBOBPCBMJCP, PJPDDOLCGLJ);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIFJENEBPK_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void PCNFEKCBABM_3(::UnityEngine::Animation* DJIKCNHOJJC, ::System::Action* FBOBPCBMJCP, ::System::Int32 PJPDDOLCGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animation*, ::System::Action*, ::System::Int32))((::PBYTE)hIl2Cpp + NAIFJENEBPK_PCNFEKCBABM_3_OFFSET))(this, DJIKCNHOJJC, FBOBPCBMJCP, PJPDDOLCGLJ);
	}
};
