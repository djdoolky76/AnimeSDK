#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKLPCGPJDPP.h"

class EBOPMPOCHOI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FHBBLIJCGHC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x152AC560)
#define FHBBLIJCGHC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x152AC7F0)
#define FHBBLIJCGHC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x152AC770)
#define FHBBLIJCGHC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x152AC890)
#define FHBBLIJCGHC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x152AC520)
#define FHBBLIJCGHC__CTOR_OFFSET UNITYSDK_OFFSET(0x152AC840)

inline static constexpr unsigned int FHBBLIJCGHC_TypeDefinitionIndex = 9446;

class FHBBLIJCGHC
{
public:
	::Il2CppArray<::EBOPMPOCHOI*>* LHGKCHCNPEH; // 0x20
	::GKLPCGPJDPP KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHBBLIJCGHC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHBBLIJCGHC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FHBBLIJCGHC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHBBLIJCGHC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHBBLIJCGHC_HLAKNAIHFME_OFFSET))(this);
	}

	::EBOPMPOCHOI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EBOPMPOCHOI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FHBBLIJCGHC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
