#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JIHOGLFGGOB.h"

class LGHIDOGPFJH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JADELEPFEOE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1495F560)
#define JADELEPFEOE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1495F7F0)
#define JADELEPFEOE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1495F770)
#define JADELEPFEOE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1495F520)
#define JADELEPFEOE__CTOR_OFFSET UNITYSDK_OFFSET(0x1495F840)

inline static constexpr unsigned int JADELEPFEOE_TypeDefinitionIndex = 14146;

class JADELEPFEOE
{
public:
	::Il2CppArray<::LGHIDOGPFJH*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::JIHOGLFGGOB KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JADELEPFEOE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JADELEPFEOE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JADELEPFEOE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JADELEPFEOE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JADELEPFEOE_HLAKNAIHFME_OFFSET))(this);
	}
};
