#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CMJPBNBNEEP.h"

class HMHLPBDNOPK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ECMKNEEJGOF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x149ECE70)
#define ECMKNEEJGOF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x149ED100)
#define ECMKNEEJGOF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149ED080)
#define ECMKNEEJGOF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x149ED1A0)
#define ECMKNEEJGOF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x149ECE30)
#define ECMKNEEJGOF__CTOR_OFFSET UNITYSDK_OFFSET(0x149ED150)

inline static constexpr unsigned int ECMKNEEJGOF_TypeDefinitionIndex = 13389;

class ECMKNEEJGOF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::HMHLPBDNOPK*>* LHGKCHCNPEH; // 0x30
	::CMJPBNBNEEP KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMKNEEJGOF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMKNEEJGOF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ECMKNEEJGOF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMKNEEJGOF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMKNEEJGOF_HLAKNAIHFME_OFFSET))(this);
	}

	::HMHLPBDNOPK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HMHLPBDNOPK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ECMKNEEJGOF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
