#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIHKLMBNBIM.h"
#include "unitysdk/System/ValueTuple_2.h"

class MCIKLGAEOAK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NFAKHEPOLEE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C50160)
#define NFAKHEPOLEE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C503C0)
#define NFAKHEPOLEE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C50340)
#define NFAKHEPOLEE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18C50460)
#define NFAKHEPOLEE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C50120)
#define NFAKHEPOLEE__CTOR_OFFSET UNITYSDK_OFFSET(0x18C50410)

inline static constexpr unsigned int NFAKHEPOLEE_TypeDefinitionIndex = 15578;

class NFAKHEPOLEE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::MCIKLGAEOAK*>* LHGKCHCNPEH; // 0x30
	::PIHKLMBNBIM KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFAKHEPOLEE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFAKHEPOLEE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NFAKHEPOLEE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFAKHEPOLEE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFAKHEPOLEE_HLAKNAIHFME_OFFSET))(this);
	}

	::MCIKLGAEOAK* KEPAGLBPLBM(::System::Int32 ANJNMCHFCPG, ::System::Int32 ECBOJDLLMNJ)
	{
		return ((::MCIKLGAEOAK*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NFAKHEPOLEE_KEPAGLBPLBM_OFFSET))(this, ANJNMCHFCPG, ECBOJDLLMNJ);
	}
};
