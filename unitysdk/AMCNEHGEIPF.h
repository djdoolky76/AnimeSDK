#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GHBEEGGIGMH.h"
#include "unitysdk/NFGKKPDJMBA.h"

class KDIFJCDKNBC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AMCNEHGEIPF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15336830)
#define AMCNEHGEIPF_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x15336B30)
#define AMCNEHGEIPF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x153371A0)
#define AMCNEHGEIPF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15336A40)
#define AMCNEHGEIPF_JHEPBAPGAKL_OFFSET UNITYSDK_OFFSET(0x153372D0)
#define AMCNEHGEIPF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x153372F0)
#define AMCNEHGEIPF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x153367F0)
#define AMCNEHGEIPF__CTOR_OFFSET UNITYSDK_OFFSET(0x153371F0)

inline static constexpr unsigned int AMCNEHGEIPF_TypeDefinitionIndex = 12604;

class AMCNEHGEIPF
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* MHDLLGPOHFG; // 0x28
	::Il2CppArray<::KDIFJCDKNBC*>* LHGKCHCNPEH; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::GHBEEGGIGMH KCEHKENCMFF; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMCNEHGEIPF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMCNEHGEIPF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMCNEHGEIPF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMCNEHGEIPF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + AMCNEHGEIPF_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMCNEHGEIPF_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* JHEPBAPGAKL()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMCNEHGEIPF_JHEPBAPGAKL_OFFSET))(this);
	}

	::KDIFJCDKNBC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KDIFJCDKNBC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMCNEHGEIPF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
