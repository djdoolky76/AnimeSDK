#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKGDENDKKF.h"

class PNIOIKLCFDB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OIPKCPGAEGH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1DA26E80)
#define OIPKCPGAEGH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1DA27110)
#define OIPKCPGAEGH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1DA27090)
#define OIPKCPGAEGH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1DA26E40)
#define OIPKCPGAEGH__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA27160)

inline static constexpr unsigned int OIPKCPGAEGH_TypeDefinitionIndex = 14923;

class OIPKCPGAEGH
{
public:
	::NHKGDENDKKF KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::PNIOIKLCFDB*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIPKCPGAEGH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIPKCPGAEGH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OIPKCPGAEGH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIPKCPGAEGH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIPKCPGAEGH_HLAKNAIHFME_OFFSET))(this);
	}
};
