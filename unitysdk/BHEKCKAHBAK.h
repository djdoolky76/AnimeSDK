#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILNCDHOFKDA.h"

class JFJHHBCDBND;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BHEKCKAHBAK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17960D90)
#define BHEKCKAHBAK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17961020)
#define BHEKCKAHBAK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17960FA0)
#define BHEKCKAHBAK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x179610C0)
#define BHEKCKAHBAK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17960D50)
#define BHEKCKAHBAK__CTOR_OFFSET UNITYSDK_OFFSET(0x17961070)

inline static constexpr unsigned int BHEKCKAHBAK_TypeDefinitionIndex = 11385;

class BHEKCKAHBAK
{
public:
	::ILNCDHOFKDA KCEHKENCMFF; // 0x20
	::Il2CppArray<::JFJHHBCDBND*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHEKCKAHBAK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHEKCKAHBAK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BHEKCKAHBAK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHEKCKAHBAK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHEKCKAHBAK_HLAKNAIHFME_OFFSET))(this);
	}

	::JFJHHBCDBND* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JFJHHBCDBND*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BHEKCKAHBAK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
