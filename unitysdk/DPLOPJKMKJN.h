#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KAKCAPELLMH.h"

class ENAFJECPECI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DPLOPJKMKJN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15299D40)
#define DPLOPJKMKJN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15299FD0)
#define DPLOPJKMKJN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15299F50)
#define DPLOPJKMKJN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15299D00)
#define DPLOPJKMKJN__CTOR_OFFSET UNITYSDK_OFFSET(0x1529A020)

inline static constexpr unsigned int DPLOPJKMKJN_TypeDefinitionIndex = 13392;

class DPLOPJKMKJN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::ENAFJECPECI*>* LHGKCHCNPEH; // 0x30
	::KAKCAPELLMH KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPLOPJKMKJN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPLOPJKMKJN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DPLOPJKMKJN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPLOPJKMKJN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPLOPJKMKJN_HLAKNAIHFME_OFFSET))(this);
	}
};
