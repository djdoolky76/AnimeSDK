#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIBMIOKPLOM.h"

class MIBFDIKPGAP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KHPOJPGHOAN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x158CAE10)
#define KHPOJPGHOAN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x158CB0A0)
#define KHPOJPGHOAN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x158CB020)
#define KHPOJPGHOAN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x158CADD0)
#define KHPOJPGHOAN__CTOR_OFFSET UNITYSDK_OFFSET(0x158CB0F0)

inline static constexpr unsigned int KHPOJPGHOAN_TypeDefinitionIndex = 12715;

class KHPOJPGHOAN
{
public:
	::FIBMIOKPLOM KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::MIBFDIKPGAP*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHPOJPGHOAN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHPOJPGHOAN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KHPOJPGHOAN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHPOJPGHOAN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHPOJPGHOAN_HLAKNAIHFME_OFFSET))(this);
	}
};
