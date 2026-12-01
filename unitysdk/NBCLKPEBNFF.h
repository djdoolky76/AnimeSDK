#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/FCKGKAJAJGB.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/HHFANAPAEEF.h"

class AMLegIK;
class AMLegIK_AnimageDelegate;
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class AnimageComponent; }
template <typename T1, typename T2> class HAGNFGOMEKJ_2;
template <typename T> class FIEFLOHHLLJ_1;

#define NBCLKPEBNFF_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x11EDB4A0)
#define NBCLKPEBNFF_EPDMLDBDJBG_OFFSET UNITYSDK_OFFSET(0x11EDB710)
#define NBCLKPEBNFF_FAHFBEFMGMD_OFFSET UNITYSDK_OFFSET(0x11EDB530)
#define NBCLKPEBNFF_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x11EDB3A0)
#define NBCLKPEBNFF_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x11EDB600)
#define NBCLKPEBNFF_LLKNGGJEBLP_OFFSET UNITYSDK_OFFSET(0x11EDB590)
#define NBCLKPEBNFF_OFDNDMACIPF_OFFSET UNITYSDK_OFFSET(0x11EDB6A0)
#define NBCLKPEBNFF_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x11EDAD50)
#define NBCLKPEBNFF__CCTOR_OFFSET UNITYSDK_OFFSET(0x11EDB3F0)
#define NBCLKPEBNFF__CTOR_OFFSET UNITYSDK_OFFSET(0x11EDB470)

inline static constexpr unsigned int NBCLKPEBNFF_TypeDefinitionIndex = 48120;

class NBCLKPEBNFF : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xA0; // 0x0
	::Il2CppArray<::AMLegIK*>* OBCFLLAICOJ; // 0x48
	::Il2CppArray<::System::Boolean>* EAJMGKMCGLF; // 0x50
	::FIEFLOHHLLJ_1<::System::String*>* HOEMPPNGBDF; // 0x58
	::System::Action* GCEJFDAPCGJ; // 0x60
	::Il2CppArray<::AMLegIK*>* FDGBFNEMILC; // 0x68
	::AMLegIK_AnimageDelegate* DENFLIGEGEP; // 0x70
	::System::Action* LNHADLCIDMA; // 0x78
	::Il2CppArray<::HAGNFGOMEKJ_2<::HHFANAPAEEF, ::FCKGKAJAJGB>*>* GDFOJFEJCDO; // 0x80
	::UnityEngine::AnimageComponent* FCHPFCBMDGB; // 0x88
	::HAGNFGOMEKJ_2<::HHFANAPAEEF, ::FCKGKAJAJGB>* HPFGOPCCKJG; // 0x90
	::System::Boolean LBLDPPFMBMI; // 0x98
	::System::Boolean NHLGEMDIHDH; // 0x99
	::System::Byte _padding0[0x2];
	::Foundation::Coroutine::CoroutineHandle BEHLJMGCHGH; // 0x9C
	::System::Boolean BGJKBFJKIDC; // 0xA0
	::System::Boolean CPOCPOCJKFK; // 0xA1
	::System::Boolean BECIIMGNPCK; // 0xA2
	::System::Byte _padding1[0x1];
	::System::Int32 KJDEGGODIJG; // 0xA4

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NBCLKPEBNFF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCLKPEBNFF__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCLKPEBNFF_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCLKPEBNFF_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCLKPEBNFF_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Boolean FAHFBEFMGMD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCLKPEBNFF_FAHFBEFMGMD_OFFSET))(this);
	}

	::AMLegIK* LLKNGGJEBLP()
	{
		return ((::AMLegIK*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCLKPEBNFF_LLKNGGJEBLP_OFFSET))(this);
	}

	static ::NBCLKPEBNFF* GNKOMIEMKDG()
	{
		return ((::NBCLKPEBNFF*(*)())((::PBYTE)hIl2Cpp + NBCLKPEBNFF_GNKOMIEMKDG_OFFSET))();
	}

	::System::String* OFDNDMACIPF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCLKPEBNFF_OFDNDMACIPF_OFFSET))(this);
	}

	::System::Boolean EPDMLDBDJBG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCLKPEBNFF_EPDMLDBDJBG_OFFSET))(this);
	}
};
