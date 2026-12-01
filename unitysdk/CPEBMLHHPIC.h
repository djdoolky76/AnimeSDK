#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CKIDBILLGHO.h"

class MPCNCMMNPFH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CPEBMLHHPIC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16CF4220)
#define CPEBMLHHPIC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16CF44B0)
#define CPEBMLHHPIC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16CF4430)
#define CPEBMLHHPIC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16CF4550)
#define CPEBMLHHPIC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16CF41E0)
#define CPEBMLHHPIC__CTOR_OFFSET UNITYSDK_OFFSET(0x16CF4500)

inline static constexpr unsigned int CPEBMLHHPIC_TypeDefinitionIndex = 16234;

class CPEBMLHHPIC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::MPCNCMMNPFH*>* LHGKCHCNPEH; // 0x30
	::CKIDBILLGHO KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPEBMLHHPIC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPEBMLHHPIC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CPEBMLHHPIC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPEBMLHHPIC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPEBMLHHPIC_HLAKNAIHFME_OFFSET))(this);
	}

	::MPCNCMMNPFH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MPCNCMMNPFH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CPEBMLHHPIC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
