#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LPNKNMLEKHO.h"

class BLAEMMHGHDB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CFMIBBAEEME_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B210C0)
#define CFMIBBAEEME_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B21350)
#define CFMIBBAEEME_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B212D0)
#define CFMIBBAEEME_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B21080)
#define CFMIBBAEEME__CTOR_OFFSET UNITYSDK_OFFSET(0x16B213A0)

inline static constexpr unsigned int CFMIBBAEEME_TypeDefinitionIndex = 11565;

class CFMIBBAEEME
{
public:
	::Il2CppArray<::BLAEMMHGHDB*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::LPNKNMLEKHO KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFMIBBAEEME__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFMIBBAEEME_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CFMIBBAEEME_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFMIBBAEEME_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFMIBBAEEME_HLAKNAIHFME_OFFSET))(this);
	}
};
