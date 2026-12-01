#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NLFHKEKIIJJ.h"

class BEPGLJFPCKB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GBHIPFKPBMN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x177F8E70)
#define GBHIPFKPBMN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x177F9100)
#define GBHIPFKPBMN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x177F9080)
#define GBHIPFKPBMN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x177F91A0)
#define GBHIPFKPBMN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x177F8E30)
#define GBHIPFKPBMN__CTOR_OFFSET UNITYSDK_OFFSET(0x177F9150)

inline static constexpr unsigned int GBHIPFKPBMN_TypeDefinitionIndex = 13694;

class GBHIPFKPBMN
{
public:
	::Il2CppArray<::BEPGLJFPCKB*>* LHGKCHCNPEH; // 0x20
	::NLFHKEKIIJJ KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHIPFKPBMN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHIPFKPBMN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GBHIPFKPBMN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHIPFKPBMN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHIPFKPBMN_HLAKNAIHFME_OFFSET))(this);
	}

	::BEPGLJFPCKB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BEPGLJFPCKB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GBHIPFKPBMN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
