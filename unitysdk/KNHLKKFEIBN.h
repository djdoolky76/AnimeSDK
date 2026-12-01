#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

class KNHLKKFEIBN_HHPBHOKEPOC;
namespace Cinemachine { class CinemachineVirtualCamera; }
namespace MoleMole { class IVideoPlayer; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define KNHLKKFEIBN_AAIEKLPILFD_OFFSET UNITYSDK_OFFSET(0x183AAD40)
#define KNHLKKFEIBN_AGEDDALCLAN_OFFSET UNITYSDK_OFFSET(0x183AA550)
#define KNHLKKFEIBN_ALEAJFGCLDP_OFFSET UNITYSDK_OFFSET(0x183AAA90)
#define KNHLKKFEIBN_ANKEEPNEFGP_OFFSET UNITYSDK_OFFSET(0x183A9FA0)
#define KNHLKKFEIBN_BDEHDEKOLNA_OFFSET UNITYSDK_OFFSET(0x183AAB70)
#define KNHLKKFEIBN_BNEIEDGMPHJ_OFFSET UNITYSDK_OFFSET(0x183A8D90)
#define KNHLKKFEIBN_CEOIEEDEMNJ_OFFSET UNITYSDK_OFFSET(0x183AA8D0)
#define KNHLKKFEIBN_COBIFAFNMOJ_OFFSET UNITYSDK_OFFSET(0x183AACF0)
#define KNHLKKFEIBN_DGGNOFGEHGJ_OFFSET UNITYSDK_OFFSET(0x183AA5B0)
#define KNHLKKFEIBN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x183A8920)
#define KNHLKKFEIBN_ENJOAJAJBLB_OFFSET UNITYSDK_OFFSET(0x183AA540)
#define KNHLKKFEIBN_GJNJKCIHLIA_OFFSET UNITYSDK_OFFSET(0x183A9A90)
#define KNHLKKFEIBN_GMPNPIOIDOO_OFFSET UNITYSDK_OFFSET(0x183AAFB0)
#define KNHLKKFEIBN_GNKLFHLNIEF_OFFSET UNITYSDK_OFFSET(0x183A9B40)
#define KNHLKKFEIBN_HLDBHAIJABM_OFFSET UNITYSDK_OFFSET(0x183A9030)
#define KNHLKKFEIBN_IBGAIPLJIFP_OFFSET UNITYSDK_OFFSET(0x183AA6C0)
#define KNHLKKFEIBN_ICMAMHACDBB_OFFSET UNITYSDK_OFFSET(0x183A9970)
#define KNHLKKFEIBN_IMEICAEAOLP_OFFSET UNITYSDK_OFFSET(0x183AA4B0)
#define KNHLKKFEIBN_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x183A9770)
#define KNHLKKFEIBN_KHNFMEPFEDB_OFFSET UNITYSDK_OFFSET(0x183A9AA0)
#define KNHLKKFEIBN_KOMAFFLEDNJ_OFFSET UNITYSDK_OFFSET(0x183A9350)
#define KNHLKKFEIBN_LBKJFFEOFMN_OFFSET UNITYSDK_OFFSET(0x183AA2E0)
#define KNHLKKFEIBN_LFGNGLHMONO_OFFSET UNITYSDK_OFFSET(0x183AA8E0)
#define KNHLKKFEIBN_LPCJDNEOFMM_OFFSET UNITYSDK_OFFSET(0x183AADD0)
#define KNHLKKFEIBN_LPFNGFCCINL_OFFSET UNITYSDK_OFFSET(0x183AA7B0)
#define KNHLKKFEIBN_MBADHACJAKH_OFFSET UNITYSDK_OFFSET(0x183AA8F0)
#define KNHLKKFEIBN_ONCREATE_OFFSET UNITYSDK_OFFSET(0x183A8E20)
#define KNHLKKFEIBN_PCEDBGGGFBD_OFFSET UNITYSDK_OFFSET(0x183AA470)
#define KNHLKKFEIBN_PJKFEIPNGMK_OFFSET UNITYSDK_OFFSET(0x183AA840)
#define KNHLKKFEIBN__CCTOR_OFFSET UNITYSDK_OFFSET(0x183A8FE0)
#define KNHLKKFEIBN__CTOR_OFFSET UNITYSDK_OFFSET(0x183A8F60)

inline static constexpr unsigned int KNHLKKFEIBN_TypeDefinitionIndex = 74933;

class KNHLKKFEIBN
{
public:
	static ::System::String** StaticGet_EFIHNCKFNDB()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(KNHLKKFEIBN_TypeDefinitionIndex)->GetStaticField(0x54FC0);
	}
	static ::System::String** StaticGet_OJACNPKCLIC()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(KNHLKKFEIBN_TypeDefinitionIndex)->GetStaticField(0x54FC8);
	}
	::KNHLKKFEIBN_HHPBHOKEPOC* BJKNFPEHMMF; // 0x10
	::MoleMole::IVideoPlayer* _KCMDNCINJNC_k__BackingField; // 0x18
	::UnityEngine::GameObject* GKPNGLPKGIC; // 0x20
	::Cinemachine::CinemachineVirtualCamera* GOACPMCKPAE; // 0x28
	::Foundation::AssetRequestHandle NCEEILMCMAE; // 0x30
	::System::Action* POLOCKDIPDA; // 0x50
	::System::Collections::Generic::List_1<::System::Object*>* KNHNJCOCELF; // 0x58
	::System::UInt32 NLADJECBPFA; // 0x60
	::System::Single PFAFMJHCAII; // 0x64
	::System::Single OENHECKGICB; // 0x68
	::Foundation::Coroutine::CoroutineHandle GLOKBHBFPLB; // 0x6C
	::System::Int32 FNHKHGMLFFC; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHLKKFEIBN__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KNHLKKFEIBN__CCTOR_OFFSET))();
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_DISPOSE_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_ONCREATE_OFFSET))(this);
	}

	::System::Void HLDBHAIJABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_HLDBHAIJABM_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::IVideoPlayer* LOOGPKPAEHG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_KBMCCJFGBFI_OFFSET))(this, LOOGPKPAEHG);
	}

	::System::Void ICMAMHACDBB(::Cinemachine::CinemachineVirtualCamera* LPCGOFLANME)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCamera*))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_ICMAMHACDBB_OFFSET))(this, LPCGOFLANME);
	}

	::MoleMole::IVideoPlayer* GJNJKCIHLIA()
	{
		return ((::MoleMole::IVideoPlayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_GJNJKCIHLIA_OFFSET))(this);
	}

	::System::Void KHNFMEPFEDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_KHNFMEPFEDB_OFFSET))(this);
	}

	::System::Void GNKLFHLNIEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_GNKLFHLNIEF_OFFSET))(this);
	}

	::System::Void ANKEEPNEFGP(::System::Int32 CGCNECKLAHH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_ANKEEPNEFGP_OFFSET))(this, CGCNECKLAHH);
	}

	::System::Void PCEDBGGGFBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_PCEDBGGGFBD_OFFSET))(this);
	}

	::System::Void IMEICAEAOLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_IMEICAEAOLP_OFFSET))(this);
	}

	::KNHLKKFEIBN_HHPBHOKEPOC* ENJOAJAJBLB()
	{
		return ((::KNHLKKFEIBN_HHPBHOKEPOC*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_ENJOAJAJBLB_OFFSET))(this);
	}

	::System::Void AGEDDALCLAN(::KNHLKKFEIBN_HHPBHOKEPOC* CEOHPKEJHHM)
	{
		return ((::System::Void(*)(::PVOID, ::KNHLKKFEIBN_HHPBHOKEPOC*))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_AGEDDALCLAN_OFFSET))(this, CEOHPKEJHHM);
	}

	::System::Void IBGAIPLJIFP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_IBGAIPLJIFP_OFFSET))(this);
	}

	::System::Void LPFNGFCCINL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_LPFNGFCCINL_OFFSET))(this);
	}

	::System::Void DGGNOFGEHGJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_DGGNOFGEHGJ_OFFSET))(this);
	}

	::System::Void PJKFEIPNGMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_PJKFEIPNGMK_OFFSET))(this);
	}

	::System::Boolean LBKJFFEOFMN(::System::Int32 CGCNECKLAHH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_LBKJFFEOFMN_OFFSET))(this, CGCNECKLAHH);
	}

	::System::Boolean CEOIEEDEMNJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_CEOIEEDEMNJ_OFFSET))(this);
	}

	::System::Void LFGNGLHMONO(::MoleMole::IVideoPlayer* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::IVideoPlayer*))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_LFGNGLHMONO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MBADHACJAKH(::System::Action* ODLOLNKMBLE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_MBADHACJAKH_OFFSET))(this, ODLOLNKMBLE);
	}

	static ::System::Void ALEAJFGCLDP(::System::String* LCEPGOEFNCI, ::System::String* OMDMDEADDGG)
	{
		return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_ALEAJFGCLDP_OFFSET))(LCEPGOEFNCI, OMDMDEADDGG);
	}

	static ::System::Void BNEIEDGMPHJ()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KNHLKKFEIBN_BNEIEDGMPHJ_OFFSET))();
	}

	::System::Void BDEHDEKOLNA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_BDEHDEKOLNA_OFFSET))(this);
	}

	::System::Void COBIFAFNMOJ(::System::Action* CJDPLBAFDFG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_COBIFAFNMOJ_OFFSET))(this, CJDPLBAFDFG);
	}

	::System::Void AAIEKLPILFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_AAIEKLPILFD_OFFSET))(this);
	}

	::System::Void KOMAFFLEDNJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_KOMAFFLEDNJ_OFFSET))(this);
	}

	::System::Void LPCJDNEOFMM(::System::String* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_LPCJDNEOFMM_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void GMPNPIOIDOO(::System::Action* ODLOLNKMBLE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + KNHLKKFEIBN_GMPNPIOIDOO_OFFSET))(this, ODLOLNKMBLE);
	}
};
