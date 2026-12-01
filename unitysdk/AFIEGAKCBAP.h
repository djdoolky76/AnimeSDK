#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBKKIOAKOFC.h"

class HPBDEHHMJKI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AFIEGAKCBAP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1499AB30)
#define AFIEGAKCBAP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1499ADC0)
#define AFIEGAKCBAP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1499AD40)
#define AFIEGAKCBAP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1499AE60)
#define AFIEGAKCBAP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1499AAF0)
#define AFIEGAKCBAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1499AE10)

inline static constexpr unsigned int AFIEGAKCBAP_TypeDefinitionIndex = 9609;

class AFIEGAKCBAP
{
public:
	::Il2CppArray<::HPBDEHHMJKI*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::CBKKIOAKOFC KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFIEGAKCBAP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFIEGAKCBAP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AFIEGAKCBAP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFIEGAKCBAP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFIEGAKCBAP_HLAKNAIHFME_OFFSET))(this);
	}

	::HPBDEHHMJKI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HPBDEHHMJKI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFIEGAKCBAP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
