#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HNKBOFCPPAE.h"

class DAGLEGBPNFN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KJBENJEIDJJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16E25EC0)
#define KJBENJEIDJJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16E26150)
#define KJBENJEIDJJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16E260D0)
#define KJBENJEIDJJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16E25E80)
#define KJBENJEIDJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16E261A0)

inline static constexpr unsigned int KJBENJEIDJJ_TypeDefinitionIndex = 9405;

class KJBENJEIDJJ
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::HNKBOFCPPAE KCEHKENCMFF; // 0x30
	::Il2CppArray<::DAGLEGBPNFN*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJBENJEIDJJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJBENJEIDJJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KJBENJEIDJJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJBENJEIDJJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJBENJEIDJJ_HLAKNAIHFME_OFFSET))(this);
	}
};
