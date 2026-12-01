#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHKFDNMOJFJ.h"

class ACBJHDMJMIM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DKOPEDCNLJF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17AF6870)
#define DKOPEDCNLJF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17AF6B00)
#define DKOPEDCNLJF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17AF6A80)
#define DKOPEDCNLJF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17AF6830)
#define DKOPEDCNLJF__CTOR_OFFSET UNITYSDK_OFFSET(0x17AF6B50)

inline static constexpr unsigned int DKOPEDCNLJF_TypeDefinitionIndex = 17187;

class DKOPEDCNLJF
{
public:
	::Il2CppArray<::ACBJHDMJMIM*>* LHGKCHCNPEH; // 0x20
	::IHKFDNMOJFJ KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKOPEDCNLJF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKOPEDCNLJF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DKOPEDCNLJF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKOPEDCNLJF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKOPEDCNLJF_HLAKNAIHFME_OFFSET))(this);
	}
};
