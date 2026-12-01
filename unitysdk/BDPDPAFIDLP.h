#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KCDDINIKNDJ.h"

class NIHEMLKBBDJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BDPDPAFIDLP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1527F2C0)
#define BDPDPAFIDLP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1527F550)
#define BDPDPAFIDLP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1527F4D0)
#define BDPDPAFIDLP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1527F280)
#define BDPDPAFIDLP__CTOR_OFFSET UNITYSDK_OFFSET(0x1527F5A0)

inline static constexpr unsigned int BDPDPAFIDLP_TypeDefinitionIndex = 16503;

class BDPDPAFIDLP
{
public:
	::Il2CppArray<::NIHEMLKBBDJ*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::KCDDINIKNDJ KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDPDPAFIDLP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDPDPAFIDLP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BDPDPAFIDLP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDPDPAFIDLP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDPDPAFIDLP_HLAKNAIHFME_OFFSET))(this);
	}
};
