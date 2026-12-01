#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCOLIDMJHIN.h"

class DIGLOJFALNG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HAGOBCBGCDP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x178074E0)
#define HAGOBCBGCDP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17807770)
#define HAGOBCBGCDP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x178076F0)
#define HAGOBCBGCDP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x178074A0)
#define HAGOBCBGCDP__CTOR_OFFSET UNITYSDK_OFFSET(0x17807450)

inline static constexpr unsigned int HAGOBCBGCDP_TypeDefinitionIndex = 15228;

class HAGOBCBGCDP
{
public:
	::Il2CppArray<::DIGLOJFALNG*>* LHGKCHCNPEH; // 0x20
	::MCOLIDMJHIN KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGOBCBGCDP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGOBCBGCDP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HAGOBCBGCDP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGOBCBGCDP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGOBCBGCDP_HLAKNAIHFME_OFFSET))(this);
	}
};
