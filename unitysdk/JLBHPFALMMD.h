#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DIEIHPBCDBM.h"

class COPOFGOCFJF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JLBHPFALMMD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1695A540)
#define JLBHPFALMMD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1695A7D0)
#define JLBHPFALMMD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1695A750)
#define JLBHPFALMMD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1695A870)
#define JLBHPFALMMD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1695A500)
#define JLBHPFALMMD__CTOR_OFFSET UNITYSDK_OFFSET(0x1695A820)

inline static constexpr unsigned int JLBHPFALMMD_TypeDefinitionIndex = 15605;

class JLBHPFALMMD
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::COPOFGOCFJF*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::DIEIHPBCDBM KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLBHPFALMMD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLBHPFALMMD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JLBHPFALMMD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLBHPFALMMD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLBHPFALMMD_HLAKNAIHFME_OFFSET))(this);
	}

	::COPOFGOCFJF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::COPOFGOCFJF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JLBHPFALMMD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
