#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OHOOFOBEBED.h"

class ONMPBKINPEB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EMJCIOMKKAJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x168B3D30)
#define EMJCIOMKKAJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x168B3FC0)
#define EMJCIOMKKAJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x168B3F40)
#define EMJCIOMKKAJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x168B3CF0)
#define EMJCIOMKKAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x168B4010)

inline static constexpr unsigned int EMJCIOMKKAJ_TypeDefinitionIndex = 18015;

class EMJCIOMKKAJ
{
public:
	::OHOOFOBEBED KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::ONMPBKINPEB*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJCIOMKKAJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJCIOMKKAJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EMJCIOMKKAJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJCIOMKKAJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJCIOMKKAJ_HLAKNAIHFME_OFFSET))(this);
	}
};
