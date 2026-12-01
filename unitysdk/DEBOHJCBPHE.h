#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBFCLIFKFNA.h"

class KGOHEAGJEHO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DEBOHJCBPHE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190BA440)
#define DEBOHJCBPHE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190BA600)
#define DEBOHJCBPHE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190BA5F0)
#define DEBOHJCBPHE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190BA400)
#define DEBOHJCBPHE__CTOR_OFFSET UNITYSDK_OFFSET(0x190BA650)

inline static constexpr unsigned int DEBOHJCBPHE_TypeDefinitionIndex = 12956;

class DEBOHJCBPHE
{
public:
	::Il2CppArray<::KGOHEAGJEHO*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::BBFCLIFKFNA KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEBOHJCBPHE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEBOHJCBPHE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DEBOHJCBPHE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEBOHJCBPHE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEBOHJCBPHE_HLAKNAIHFME_OFFSET))(this);
	}
};
