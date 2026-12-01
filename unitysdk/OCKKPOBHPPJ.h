#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFGCOPFMGDC.h"

class CLDPDCNBOLJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OCKKPOBHPPJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB88110)
#define OCKKPOBHPPJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB883A0)
#define OCKKPOBHPPJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB88320)
#define OCKKPOBHPPJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB880D0)
#define OCKKPOBHPPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB88080)

inline static constexpr unsigned int OCKKPOBHPPJ_TypeDefinitionIndex = 11607;

class OCKKPOBHPPJ
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::CLDPDCNBOLJ*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::EFGCOPFMGDC KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCKKPOBHPPJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCKKPOBHPPJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OCKKPOBHPPJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCKKPOBHPPJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCKKPOBHPPJ_HLAKNAIHFME_OFFSET))(this);
	}
};
