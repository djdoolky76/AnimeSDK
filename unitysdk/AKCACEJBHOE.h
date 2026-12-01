#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EENOFDMBFPI.h"

class HPJNKICHMNN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AKCACEJBHOE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1499E8C0)
#define AKCACEJBHOE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1499EB50)
#define AKCACEJBHOE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1499EAD0)
#define AKCACEJBHOE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1499E880)
#define AKCACEJBHOE__CTOR_OFFSET UNITYSDK_OFFSET(0x1499EBA0)

inline static constexpr unsigned int AKCACEJBHOE_TypeDefinitionIndex = 16663;

class AKCACEJBHOE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::HPJNKICHMNN*>* LHGKCHCNPEH; // 0x28
	::EENOFDMBFPI KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCACEJBHOE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCACEJBHOE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AKCACEJBHOE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCACEJBHOE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCACEJBHOE_HLAKNAIHFME_OFFSET))(this);
	}
};
