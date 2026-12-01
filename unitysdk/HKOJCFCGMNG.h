#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FBPDDIMLLPF.h"

class IICOIOGIDNI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HKOJCFCGMNG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145515A0)
#define HKOJCFCGMNG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14551830)
#define HKOJCFCGMNG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x145517B0)
#define HKOJCFCGMNG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14551560)
#define HKOJCFCGMNG__CTOR_OFFSET UNITYSDK_OFFSET(0x14551510)

inline static constexpr unsigned int HKOJCFCGMNG_TypeDefinitionIndex = 14684;

class HKOJCFCGMNG
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::IICOIOGIDNI*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::FBPDDIMLLPF KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKOJCFCGMNG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKOJCFCGMNG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HKOJCFCGMNG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKOJCFCGMNG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKOJCFCGMNG_HLAKNAIHFME_OFFSET))(this);
	}
};
