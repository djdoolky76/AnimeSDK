#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNCNPKDKCFG.h"

class HNPCABNPKKM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KGEGOGGHMGF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18068770)
#define KGEGOGGHMGF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18068A00)
#define KGEGOGGHMGF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18068980)
#define KGEGOGGHMGF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18068730)
#define KGEGOGGHMGF__CTOR_OFFSET UNITYSDK_OFFSET(0x18068A50)

inline static constexpr unsigned int KGEGOGGHMGF_TypeDefinitionIndex = 16908;

class KGEGOGGHMGF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::HNPCABNPKKM*>* LHGKCHCNPEH; // 0x30
	::KNCNPKDKCFG KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGEGOGGHMGF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGEGOGGHMGF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KGEGOGGHMGF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGEGOGGHMGF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGEGOGGHMGF_HLAKNAIHFME_OFFSET))(this);
	}
};
