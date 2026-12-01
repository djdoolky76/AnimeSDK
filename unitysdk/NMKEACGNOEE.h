#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OGNFBPFHGBH.h"

class MAFJHAMBDBM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NMKEACGNOEE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1F14EAC0)
#define NMKEACGNOEE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F14ED50)
#define NMKEACGNOEE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1F14ECD0)
#define NMKEACGNOEE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1F14EA80)
#define NMKEACGNOEE__CTOR_OFFSET UNITYSDK_OFFSET(0x1F14EDA0)

inline static constexpr unsigned int NMKEACGNOEE_TypeDefinitionIndex = 12245;

class NMKEACGNOEE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::MAFJHAMBDBM*>* LHGKCHCNPEH; // 0x28
	::OGNFBPFHGBH KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKEACGNOEE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKEACGNOEE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NMKEACGNOEE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKEACGNOEE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKEACGNOEE_HLAKNAIHFME_OFFSET))(this);
	}
};
