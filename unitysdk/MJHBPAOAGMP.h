#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EONLJKGINLL.h"

class EHFBEKPGCAI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MJHBPAOAGMP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C5C4A0)
#define MJHBPAOAGMP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C5C730)
#define MJHBPAOAGMP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C5C6B0)
#define MJHBPAOAGMP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17C5C7D0)
#define MJHBPAOAGMP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C5C460)
#define MJHBPAOAGMP__CTOR_OFFSET UNITYSDK_OFFSET(0x17C5C780)

inline static constexpr unsigned int MJHBPAOAGMP_TypeDefinitionIndex = 14533;

class MJHBPAOAGMP
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::EONLJKGINLL KCEHKENCMFF; // 0x30
	::Il2CppArray<::EHFBEKPGCAI*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHBPAOAGMP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHBPAOAGMP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MJHBPAOAGMP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHBPAOAGMP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHBPAOAGMP_HLAKNAIHFME_OFFSET))(this);
	}

	::EHFBEKPGCAI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EHFBEKPGCAI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MJHBPAOAGMP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
