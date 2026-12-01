#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCNDKGEDEBC.h"

class PMDPCHJCCNC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JGPGCBPGGFJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17441490)
#define JGPGCBPGGFJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17441720)
#define JGPGCBPGGFJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174416A0)
#define JGPGCBPGGFJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17441450)
#define JGPGCBPGGFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17441770)

inline static constexpr unsigned int JGPGCBPGGFJ_TypeDefinitionIndex = 16250;

class JGPGCBPGGFJ
{
public:
	::JCNDKGEDEBC KCEHKENCMFF; // 0x20
	::Il2CppArray<::PMDPCHJCCNC*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGPGCBPGGFJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGPGCBPGGFJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JGPGCBPGGFJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGPGCBPGGFJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGPGCBPGGFJ_HLAKNAIHFME_OFFSET))(this);
	}
};
