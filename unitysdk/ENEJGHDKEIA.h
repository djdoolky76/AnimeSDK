#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIAGKOCHLKC.h"

class GLAHIBLGJLN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ENEJGHDKEIA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15365590)
#define ENEJGHDKEIA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15365820)
#define ENEJGHDKEIA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x153657A0)
#define ENEJGHDKEIA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15365550)
#define ENEJGHDKEIA__CTOR_OFFSET UNITYSDK_OFFSET(0x15365870)

inline static constexpr unsigned int ENEJGHDKEIA_TypeDefinitionIndex = 14060;

class ENEJGHDKEIA
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::GLAHIBLGJLN*>* LHGKCHCNPEH; // 0x30
	::CIAGKOCHLKC KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEJGHDKEIA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEJGHDKEIA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ENEJGHDKEIA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEJGHDKEIA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENEJGHDKEIA_HLAKNAIHFME_OFFSET))(this);
	}
};
