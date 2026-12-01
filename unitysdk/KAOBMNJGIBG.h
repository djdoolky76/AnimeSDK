#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BGHANOHMPOP.h"

class HALIDOEFKCP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KAOBMNJGIBG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x141F0E20)
#define KAOBMNJGIBG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x141F10B0)
#define KAOBMNJGIBG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x141F1030)
#define KAOBMNJGIBG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x141F0DE0)
#define KAOBMNJGIBG__CTOR_OFFSET UNITYSDK_OFFSET(0x141F1100)

inline static constexpr unsigned int KAOBMNJGIBG_TypeDefinitionIndex = 15580;

class KAOBMNJGIBG
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::HALIDOEFKCP*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::BGHANOHMPOP KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAOBMNJGIBG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAOBMNJGIBG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KAOBMNJGIBG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAOBMNJGIBG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAOBMNJGIBG_HLAKNAIHFME_OFFSET))(this);
	}
};
