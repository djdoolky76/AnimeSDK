#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIFHPDELABK.h"

class KEPADBKEOEM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CNJCLNJOMBG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CF8B220)
#define CNJCLNJOMBG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CF8B4B0)
#define CNJCLNJOMBG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CF8B430)
#define CNJCLNJOMBG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CF8B1E0)
#define CNJCLNJOMBG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF8B500)

inline static constexpr unsigned int CNJCLNJOMBG_TypeDefinitionIndex = 17493;

class CNJCLNJOMBG
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::KEPADBKEOEM*>* LHGKCHCNPEH; // 0x28
	::PIFHPDELABK KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNJCLNJOMBG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNJCLNJOMBG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CNJCLNJOMBG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNJCLNJOMBG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNJCLNJOMBG_HLAKNAIHFME_OFFSET))(this);
	}
};
