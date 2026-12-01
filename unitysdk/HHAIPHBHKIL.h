#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKECABFCBDL.h"

class JKKHAPBHCDG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HHAIPHBHKIL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16941F70)
#define HHAIPHBHKIL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16942200)
#define HHAIPHBHKIL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16942180)
#define HHAIPHBHKIL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x169422A0)
#define HHAIPHBHKIL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16941F30)
#define HHAIPHBHKIL__CTOR_OFFSET UNITYSDK_OFFSET(0x16942250)

inline static constexpr unsigned int HHAIPHBHKIL_TypeDefinitionIndex = 9177;

class HHAIPHBHKIL
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::MKECABFCBDL KCEHKENCMFF; // 0x30
	::Il2CppArray<::JKKHAPBHCDG*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHAIPHBHKIL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHAIPHBHKIL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HHAIPHBHKIL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHAIPHBHKIL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHAIPHBHKIL_HLAKNAIHFME_OFFSET))(this);
	}

	::JKKHAPBHCDG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JKKHAPBHCDG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HHAIPHBHKIL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
