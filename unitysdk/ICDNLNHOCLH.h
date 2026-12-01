#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJOCKOHHJJE.h"

class MFHJPJNPBMI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ICDNLNHOCLH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1694D420)
#define ICDNLNHOCLH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1694D6B0)
#define ICDNLNHOCLH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1694D630)
#define ICDNLNHOCLH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1694D750)
#define ICDNLNHOCLH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1694D3E0)
#define ICDNLNHOCLH__CTOR_OFFSET UNITYSDK_OFFSET(0x1694D700)

inline static constexpr unsigned int ICDNLNHOCLH_TypeDefinitionIndex = 10399;

class ICDNLNHOCLH
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::MFHJPJNPBMI*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::HJOCKOHHJJE KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICDNLNHOCLH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICDNLNHOCLH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ICDNLNHOCLH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICDNLNHOCLH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICDNLNHOCLH_HLAKNAIHFME_OFFSET))(this);
	}

	::MFHJPJNPBMI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MFHJPJNPBMI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ICDNLNHOCLH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
