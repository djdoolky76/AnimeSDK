#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBFHJDONBHI.h"

class HPAJOBGEDKC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PAPMGIKCBEB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D55A050)
#define PAPMGIKCBEB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D55A2E0)
#define PAPMGIKCBEB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D55A260)
#define PAPMGIKCBEB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D55A010)
#define PAPMGIKCBEB__CTOR_OFFSET UNITYSDK_OFFSET(0x1D559FC0)

inline static constexpr unsigned int PAPMGIKCBEB_TypeDefinitionIndex = 12029;

class PAPMGIKCBEB
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::HPAJOBGEDKC*>* LHGKCHCNPEH; // 0x30
	::CBFHJDONBHI KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAPMGIKCBEB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAPMGIKCBEB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PAPMGIKCBEB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAPMGIKCBEB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAPMGIKCBEB_HLAKNAIHFME_OFFSET))(this);
	}
};
