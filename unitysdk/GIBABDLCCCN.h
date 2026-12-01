#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONAJAPIAIKD.h"

class APCFINACMEC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GIBABDLCCCN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1693A5C0)
#define GIBABDLCCCN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1693A850)
#define GIBABDLCCCN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1693A7D0)
#define GIBABDLCCCN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1693A580)
#define GIBABDLCCCN__CTOR_OFFSET UNITYSDK_OFFSET(0x1693A8A0)

inline static constexpr unsigned int GIBABDLCCCN_TypeDefinitionIndex = 14478;

class GIBABDLCCCN
{
public:
	::Il2CppArray<::APCFINACMEC*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::ONAJAPIAIKD KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIBABDLCCCN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIBABDLCCCN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GIBABDLCCCN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIBABDLCCCN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIBABDLCCCN_HLAKNAIHFME_OFFSET))(this);
	}
};
