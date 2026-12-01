#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JMOAFIJEKJO.h"

class BNOCHKNIHBO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DNCMFNDPLIO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17987530)
#define DNCMFNDPLIO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x179877C0)
#define DNCMFNDPLIO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17987740)
#define DNCMFNDPLIO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x179874F0)
#define DNCMFNDPLIO__CTOR_OFFSET UNITYSDK_OFFSET(0x17987810)

inline static constexpr unsigned int DNCMFNDPLIO_TypeDefinitionIndex = 17438;

class DNCMFNDPLIO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::BNOCHKNIHBO*>* LHGKCHCNPEH; // 0x28
	::JMOAFIJEKJO KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNCMFNDPLIO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNCMFNDPLIO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DNCMFNDPLIO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNCMFNDPLIO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNCMFNDPLIO_HLAKNAIHFME_OFFSET))(this);
	}
};
