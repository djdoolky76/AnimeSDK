#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

class EFCKDKAJINN;
class JFMKPGBKDBB;
class POICILBCPDE;
namespace System { class Action; }

#define OJLFFDMDEKD_BPGBJBNMNKM_1_OFFSET UNITYSDK_OFFSET(0x1926C590)
#define OJLFFDMDEKD_BPGBJBNMNKM_OFFSET UNITYSDK_OFFSET(0x1926C0E0)
#define OJLFFDMDEKD_JFPDKHPAODI_OFFSET UNITYSDK_OFFSET(0x1926C3F0)
#define OJLFFDMDEKD_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x1926BFE0)
#define OJLFFDMDEKD_NLBPEBMNNNE_OFFSET UNITYSDK_OFFSET(0x1926C2A0)
#define OJLFFDMDEKD_ONSTART_OFFSET UNITYSDK_OFFSET(0x1926BED0)
#define OJLFFDMDEKD_OPCPCOCKANG_OFFSET UNITYSDK_OFFSET(0x1926C540)
#define OJLFFDMDEKD__CTOR_OFFSET UNITYSDK_OFFSET(0x1926C0D0)

inline static constexpr unsigned int OJLFFDMDEKD_TypeDefinitionIndex = 45085;

class OJLFFDMDEKD : public ::LDHGCBKDAMB
{
public:
	::POICILBCPDE* DLJHEHHAOLN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLFFDMDEKD__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLFFDMDEKD_ONSTART_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLFFDMDEKD_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void BPGBJBNMNKM(::System::Action* FBOBPCBMJCP, ::System::Action* LIKBBMAJKPK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + OJLFFDMDEKD_BPGBJBNMNKM_OFFSET))(this, FBOBPCBMJCP, LIKBBMAJKPK);
	}

	::System::Void NLBPEBMNNNE(::JFMKPGBKDBB* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::JFMKPGBKDBB*))((::PBYTE)hIl2Cpp + OJLFFDMDEKD_NLBPEBMNNNE_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void JFPDKHPAODI(::System::Int32 OAIDNBCHJCF, ::System::Int32 OAIEKGHLFJE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OJLFFDMDEKD_JFPDKHPAODI_OFFSET))(this, OAIDNBCHJCF, OAIEKGHLFJE);
	}

	::System::Void OPCPCOCKANG(::EFCKDKAJINN* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::EFCKDKAJINN*))((::PBYTE)hIl2Cpp + OJLFFDMDEKD_OPCPCOCKANG_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void BPGBJBNMNKM_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLFFDMDEKD_BPGBJBNMNKM_1_OFFSET))(this);
	}
};
