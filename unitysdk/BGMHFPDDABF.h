#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABHJJCOEOFK.h"

class JDDBHINDPLP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BGMHFPDDABF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190A5EC0)
#define BGMHFPDDABF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190A6150)
#define BGMHFPDDABF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190A60D0)
#define BGMHFPDDABF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190A5E80)
#define BGMHFPDDABF__CTOR_OFFSET UNITYSDK_OFFSET(0x190A61A0)

inline static constexpr unsigned int BGMHFPDDABF_TypeDefinitionIndex = 9413;

class BGMHFPDDABF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::ABHJJCOEOFK KCEHKENCMFF; // 0x30
	::Il2CppArray<::JDDBHINDPLP*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMHFPDDABF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMHFPDDABF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BGMHFPDDABF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMHFPDDABF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMHFPDDABF_HLAKNAIHFME_OFFSET))(this);
	}
};
