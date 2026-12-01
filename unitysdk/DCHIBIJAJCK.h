#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFDHCLIJCOE.h"

class IBBBIKCBLCN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DCHIBIJAJCK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17F8AB50)
#define DCHIBIJAJCK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17F8ADE0)
#define DCHIBIJAJCK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17F8AD60)
#define DCHIBIJAJCK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17F8AB10)
#define DCHIBIJAJCK__CTOR_OFFSET UNITYSDK_OFFSET(0x17F8AE30)

inline static constexpr unsigned int DCHIBIJAJCK_TypeDefinitionIndex = 13745;

class DCHIBIJAJCK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::IFDHCLIJCOE KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::IBBBIKCBLCN*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHIBIJAJCK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHIBIJAJCK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DCHIBIJAJCK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHIBIJAJCK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHIBIJAJCK_HLAKNAIHFME_OFFSET))(this);
	}
};
