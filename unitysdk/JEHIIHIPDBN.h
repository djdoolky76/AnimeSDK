#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDCAOOAKICK.h"

class FOEEFCKGJLL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JEHIIHIPDBN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x178203C0)
#define JEHIIHIPDBN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17820650)
#define JEHIIHIPDBN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x178205D0)
#define JEHIIHIPDBN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17820380)
#define JEHIIHIPDBN__CTOR_OFFSET UNITYSDK_OFFSET(0x178206A0)

inline static constexpr unsigned int JEHIIHIPDBN_TypeDefinitionIndex = 10521;

class JEHIIHIPDBN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::FOEEFCKGJLL*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::NDCAOOAKICK KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEHIIHIPDBN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEHIIHIPDBN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JEHIIHIPDBN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEHIIHIPDBN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEHIIHIPDBN_HLAKNAIHFME_OFFSET))(this);
	}
};
