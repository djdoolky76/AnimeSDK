#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFDKFAJCBFK.h"

class MHAKLKADGPA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KNGDBKMCCGE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1771D220)
#define KNGDBKMCCGE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1771D4B0)
#define KNGDBKMCCGE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1771D430)
#define KNGDBKMCCGE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1771D550)
#define KNGDBKMCCGE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1771D1E0)
#define KNGDBKMCCGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1771D500)

inline static constexpr unsigned int KNGDBKMCCGE_TypeDefinitionIndex = 9217;

class KNGDBKMCCGE
{
public:
	::BFDKFAJCBFK KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::MHAKLKADGPA*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNGDBKMCCGE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNGDBKMCCGE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KNGDBKMCCGE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNGDBKMCCGE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNGDBKMCCGE_HLAKNAIHFME_OFFSET))(this);
	}

	::MHAKLKADGPA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MHAKLKADGPA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KNGDBKMCCGE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
