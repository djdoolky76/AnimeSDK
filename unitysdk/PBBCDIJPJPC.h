#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKHBILLHODP.h"

class MMKIPLNBKPB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PBBCDIJPJPC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EDBE4B0)
#define PBBCDIJPJPC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EDBE740)
#define PBBCDIJPJPC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EDBE6C0)
#define PBBCDIJPJPC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EDBE470)
#define PBBCDIJPJPC__CTOR_OFFSET UNITYSDK_OFFSET(0x1EDBE790)

inline static constexpr unsigned int PBBCDIJPJPC_TypeDefinitionIndex = 13161;

class PBBCDIJPJPC
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::MMKIPLNBKPB*>* LHGKCHCNPEH; // 0x28
	::MKHBILLHODP KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBBCDIJPJPC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBBCDIJPJPC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PBBCDIJPJPC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBBCDIJPJPC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBBCDIJPJPC_HLAKNAIHFME_OFFSET))(this);
	}
};
