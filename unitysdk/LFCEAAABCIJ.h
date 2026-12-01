#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOIBMLEAEEF.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_4.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Collision; }

#define LFCEAAABCIJ_ANAKNADDDNH_OFFSET UNITYSDK_OFFSET(0x74FAD0)
#define LFCEAAABCIJ_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x74FBD0)
#define LFCEAAABCIJ_BKMFHFHAEHK_OFFSET UNITYSDK_OFFSET(0x74F470)
#define LFCEAAABCIJ_DJBMLPOOJAO_OFFSET UNITYSDK_OFFSET(0x74FB40)
#define LFCEAAABCIJ_EGAIEIGGPMA_OFFSET UNITYSDK_OFFSET(0x12E30F90)
#define LFCEAAABCIJ_EICDKDAOKJG_OFFSET UNITYSDK_OFFSET(0x74F420)
#define LFCEAAABCIJ_EJELAHBFEML_OFFSET UNITYSDK_OFFSET(0x74F490)
#define LFCEAAABCIJ_EMEEBKNEEAF_OFFSET UNITYSDK_OFFSET(0x12E30320)
#define LFCEAAABCIJ_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x74F2F0)
#define LFCEAAABCIJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x74F110)
#define LFCEAAABCIJ_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x12E31950)
#define LFCEAAABCIJ_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x12E31420)
#define LFCEAAABCIJ_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x12E304F0)
#define LFCEAAABCIJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x74F300)
#define LFCEAAABCIJ_GJIJBPMGCGM_OFFSET UNITYSDK_OFFSET(0x74F870)
#define LFCEAAABCIJ_HHLHJKLBACO_OFFSET UNITYSDK_OFFSET(0x74F4E0)
#define LFCEAAABCIJ_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x74FC60)
#define LFCEAAABCIJ_JCLAIOEFANG_OFFSET UNITYSDK_OFFSET(0x74F8F0)
#define LFCEAAABCIJ_JELAMKCDGCK_OFFSET UNITYSDK_OFFSET(0x74F540)
#define LFCEAAABCIJ_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x74F860)
#define LFCEAAABCIJ_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x74FA60)
#define LFCEAAABCIJ_KNLBOKNNBAD_OFFSET UNITYSDK_OFFSET(0x74FBB0)
#define LFCEAAABCIJ_LCHBLMHIHND_OFFSET UNITYSDK_OFFSET(0x74F3C0)
#define LFCEAAABCIJ_OBDACJPGFHJ_OFFSET UNITYSDK_OFFSET(0x74F6B0)
#define LFCEAAABCIJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74F3B0)
#define LFCEAAABCIJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x12E2FFC0)
#define LFCEAAABCIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x74EF20)

inline static constexpr unsigned int LFCEAAABCIJ_TypeDefinitionIndex = 63663;

struct alignas(4) LFCEAAABCIJ
{
	static ::LFCEAAABCIJ* StaticGet_HCEHGMLFIBD()
	{
		return (::LFCEAAABCIJ*)Il2CppClass::FromTypeDefinitionIndex(LFCEAAABCIJ_TypeDefinitionIndex)->GetStaticField(0xEB30);
	}
	::System::Int32 EIJLFALHGBG; // 0x10
	::System::Single CCJBHJILJMF; // 0x14
	::System::Int32 EJFFJKDDDFC; // 0x18
	::UnityEngine::Vector3 PFHDBLEKOAO; // 0x1C
	::UnityEngine::Vector3 MEEDOJNEAEA; // 0x28
	::UnityEngine::Vector3 OGILHLGEBAJ; // 0x34
	::UnityEngine::Vector3 GIONNMHINGH; // 0x40
	::System::Int32 PIKBFGGPFEM; // 0x4C
	::System::Int32 JFEKJPAJAEE; // 0x50
	::System::Int32 OBGIODGEPFB; // 0x54
	::UnityEngine::Bounds EGNGKLCFCCN; // 0x58
	::AOIBMLEAEEF NOGCDACDPHO; // 0x70
	::AOIBMLEAEEF ENCPBBBJHFD; // 0x88
	::AOIBMLEAEEF GGAPNDLFFAG; // 0xA0
	::AOIBMLEAEEF LBMEIDKJPFG; // 0xB8

	::System::Void _ctor(::System::Int32 JAOJEDCCMND, ::System::Single BPKIIIDFJAN, ::System::Int32 PCPLHMLKMAM, ::UnityEngine::Vector3 IJMEBEHDALH, ::UnityEngine::Vector3 DCNNDALJPNG, ::UnityEngine::Vector3 BGCNCEPJMLD, ::UnityEngine::Vector3 ELLPDGOOCKD, ::System::Int32 IDHKCLCPPFK, ::System::Int32 FPFBIFDBLPJ, ::System::Int32 MFDBDDFDHLO, ::UnityEngine::Bounds MIJLKKJLKDH, ::AOIBMLEAEEF LOHKAIOKGHH, ::AOIBMLEAEEF MMKAINKPGBH, ::AOIBMLEAEEF COACDOEKDIM, ::AOIBMLEAEEF HHILOCGJJNC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Bounds, ::AOIBMLEAEEF, ::AOIBMLEAEEF, ::AOIBMLEAEEF, ::AOIBMLEAEEF))((::PBYTE)hIl2Cpp + LFCEAAABCIJ__CTOR_OFFSET))(this, JAOJEDCCMND, BPKIIIDFJAN, PCPLHMLKMAM, IJMEBEHDALH, DCNNDALJPNG, BGCNCEPJMLD, ELLPDGOOCKD, IDHKCLCPPFK, FPFBIFDBLPJ, MFDBDDFDHLO, MIJLKKJLKDH, LOHKAIOKGHH, MMKAINKPGBH, COACDOEKDIM, HHILOCGJJNC);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LFCEAAABCIJ__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::LFCEAAABCIJ AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::LFCEAAABCIJ))((::PBYTE)hIl2Cpp + LFCEAAABCIJ_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LFCEAAABCIJ_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCEAAABCIJ_GETHASHCODE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCEAAABCIJ_TOSTRING_OFFSET))(this);
	}

	static ::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Vector3> EMEEBKNEEAF(::System::Int32 PCPLHMLKMAM, ::UnityEngine::Collision* OJNHLDLKHEK, ::UnityEngine::Vector3 DIOOGAKCNBF)
	{
		return ((::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>(*)(::System::Int32, ::UnityEngine::Collision*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LFCEAAABCIJ_EMEEBKNEEAF_OFFSET))(PCPLHMLKMAM, OJNHLDLKHEK, DIOOGAKCNBF);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::LFCEAAABCIJ GOGJODBCPHH, ::LFCEAAABCIJ LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::LFCEAAABCIJ, ::LFCEAAABCIJ))((::PBYTE)hIl2Cpp + LFCEAAABCIJ_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Boolean LCHBLMHIHND(::System::Int32 BLHDNGFAFHE, ::System::Int32 CDPOJHCJCCI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LFCEAAABCIJ_LCHBLMHIHND_OFFSET))(this, BLHDNGFAFHE, CDPOJHCJCCI);
	}

	::System::Boolean EICDKDAOKJG(::System::Int32 CJPHOKNDDKH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LFCEAAABCIJ_EICDKDAOKJG_OFFSET))(this, CJPHOKNDDKH);
	}

	::UnityEngine::Vector3 BKMFHFHAEHK(::System::Int32 BIOCAHKFBAA)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LFCEAAABCIJ_BKMFHFHAEHK_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Boolean EJELAHBFEML(::System::Int32 IDHKCLCPPFK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LFCEAAABCIJ_EJELAHBFEML_OFFSET))(this, IDHKCLCPPFK);
	}

	::System::Boolean HHLHJKLBACO(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LFCEAAABCIJ_HHLHJKLBACO_OFFSET))(this, BIOCAHKFBAA);
	}

	::UnityEngine::Vector3 JELAMKCDGCK()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCEAAABCIJ_JELAMKCDGCK_OFFSET))(this);
	}

	::UnityEngine::Vector3 OBDACJPGFHJ(::System::Int32 BIOCAHKFBAA)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LFCEAAABCIJ_OBDACJPGFHJ_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCEAAABCIJ_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::Boolean GJIJBPMGCGM(::System::Single DLJDCJGOHIA, ::System::Single EFNJHHIJOBF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LFCEAAABCIJ_GJIJBPMGCGM_OFFSET))(this, DLJDCJGOHIA, EFNJHHIJOBF);
	}

	::UnityEngine::Vector3 JCLAIOEFANG()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCEAAABCIJ_JCLAIOEFANG_OFFSET))(this);
	}

	static ::System::ValueTuple_4<::AOIBMLEAEEF, ::AOIBMLEAEEF, ::AOIBMLEAEEF, ::AOIBMLEAEEF> EGAIEIGGPMA(::UnityEngine::Collision* OJNHLDLKHEK)
	{
		return ((::System::ValueTuple_4<::AOIBMLEAEEF, ::AOIBMLEAEEF, ::AOIBMLEAEEF, ::AOIBMLEAEEF>(*)(::UnityEngine::Collision*))((::PBYTE)hIl2Cpp + LFCEAAABCIJ_EGAIEIGGPMA_OFFSET))(OJNHLDLKHEK);
	}

	/*
	static ::LFCEAAABCIJ FCMCFAJKCED(::UnityEngine::Collision* OJNHLDLKHEK, ::System::Int32 JAOJEDCCMND, ::System::Single BPKIIIDFJAN, ::System::Int32 FPFBIFDBLPJ)
	{
		return ((::LFCEAAABCIJ(*)(::UnityEngine::Collision*, ::System::Int32, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + LFCEAAABCIJ_FCMCFAJKCED_OFFSET))(OJNHLDLKHEK, JAOJEDCCMND, BPKIIIDFJAN, FPFBIFDBLPJ);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCEAAABCIJ_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::LFCEAAABCIJ GOGJODBCPHH, ::LFCEAAABCIJ LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::LFCEAAABCIJ, ::LFCEAAABCIJ))((::PBYTE)hIl2Cpp + LFCEAAABCIJ_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Single ANAKNADDDNH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCEAAABCIJ_ANAKNADDDNH_OFFSET))(this);
	}

	::System::Single DJBMLPOOJAO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCEAAABCIJ_DJBMLPOOJAO_OFFSET))(this);
	}

	::AOIBMLEAEEF KNLBOKNNBAD(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AOIBMLEAEEF(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LFCEAAABCIJ_KNLBOKNNBAD_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCEAAABCIJ_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LFCEAAABCIJ_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
