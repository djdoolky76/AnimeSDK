#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LENKBKCEJHN.h"

class LGOJCJOJJJH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CFEAFIFJKDO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17975560)
#define CFEAFIFJKDO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x179757F0)
#define CFEAFIFJKDO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17975770)
#define CFEAFIFJKDO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17975520)
#define CFEAFIFJKDO__CTOR_OFFSET UNITYSDK_OFFSET(0x179754D0)

inline static constexpr unsigned int CFEAFIFJKDO_TypeDefinitionIndex = 14620;

class CFEAFIFJKDO
{
public:
	::LENKBKCEJHN KCEHKENCMFF; // 0x20
	::Il2CppArray<::LGOJCJOJJJH*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFEAFIFJKDO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFEAFIFJKDO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CFEAFIFJKDO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFEAFIFJKDO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFEAFIFJKDO_HLAKNAIHFME_OFFSET))(this);
	}
};
