#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FPPBCDDMIDP.h"

class KNHFNAFBPGC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BHKKBJEMLBN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16893130)
#define BHKKBJEMLBN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x168933C0)
#define BHKKBJEMLBN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16893340)
#define BHKKBJEMLBN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16893410)
#define BHKKBJEMLBN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x168930F0)
#define BHKKBJEMLBN__CTOR_OFFSET UNITYSDK_OFFSET(0x168930A0)

inline static constexpr unsigned int BHKKBJEMLBN_TypeDefinitionIndex = 10676;

class BHKKBJEMLBN
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::KNHFNAFBPGC*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::FPPBCDDMIDP KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHKKBJEMLBN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHKKBJEMLBN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BHKKBJEMLBN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHKKBJEMLBN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHKKBJEMLBN_HLAKNAIHFME_OFFSET))(this);
	}

	::KNHFNAFBPGC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KNHFNAFBPGC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BHKKBJEMLBN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
