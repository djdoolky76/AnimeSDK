#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDMLGGHMEAN.h"

class PADIEKCFKHH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JMCCCHJCLPK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16382470)
#define JMCCCHJCLPK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16382700)
#define JMCCCHJCLPK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16382680)
#define JMCCCHJCLPK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x163827A0)
#define JMCCCHJCLPK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16382430)
#define JMCCCHJCLPK__CTOR_OFFSET UNITYSDK_OFFSET(0x16382750)

inline static constexpr unsigned int JMCCCHJCLPK_TypeDefinitionIndex = 17107;

class JMCCCHJCLPK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::GDMLGGHMEAN KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::PADIEKCFKHH*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMCCCHJCLPK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMCCCHJCLPK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JMCCCHJCLPK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMCCCHJCLPK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMCCCHJCLPK_HLAKNAIHFME_OFFSET))(this);
	}

	::PADIEKCFKHH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PADIEKCFKHH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JMCCCHJCLPK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
