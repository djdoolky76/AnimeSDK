#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OENOKEMCDEJ.h"

class PMKABPKNNFL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NKHOCCIKPGH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C55C40)
#define NKHOCCIKPGH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C55ED0)
#define NKHOCCIKPGH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C55E50)
#define NKHOCCIKPGH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18C55F20)
#define NKHOCCIKPGH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C55C00)
#define NKHOCCIKPGH__CTOR_OFFSET UNITYSDK_OFFSET(0x18C55BB0)

inline static constexpr unsigned int NKHOCCIKPGH_TypeDefinitionIndex = 12133;

class NKHOCCIKPGH
{
public:
	::OENOKEMCDEJ KCEHKENCMFF; // 0x20
	::Il2CppArray<::PMKABPKNNFL*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKHOCCIKPGH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKHOCCIKPGH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NKHOCCIKPGH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKHOCCIKPGH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKHOCCIKPGH_HLAKNAIHFME_OFFSET))(this);
	}

	::PMKABPKNNFL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PMKABPKNNFL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NKHOCCIKPGH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
