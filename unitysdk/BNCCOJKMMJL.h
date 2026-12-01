#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJEAIAIODCD.h"

class GJJHHOHNNKI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BNCCOJKMMJL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190A8950)
#define BNCCOJKMMJL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190A8BE0)
#define BNCCOJKMMJL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190A8B60)
#define BNCCOJKMMJL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x190A8C80)
#define BNCCOJKMMJL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190A8910)
#define BNCCOJKMMJL__CTOR_OFFSET UNITYSDK_OFFSET(0x190A8C30)

inline static constexpr unsigned int BNCCOJKMMJL_TypeDefinitionIndex = 10169;

class BNCCOJKMMJL
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::BJEAIAIODCD KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::GJJHHOHNNKI*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCCOJKMMJL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCCOJKMMJL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BNCCOJKMMJL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCCOJKMMJL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCCOJKMMJL_HLAKNAIHFME_OFFSET))(this);
	}

	::GJJHHOHNNKI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GJJHHOHNNKI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BNCCOJKMMJL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
