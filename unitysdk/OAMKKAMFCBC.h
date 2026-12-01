#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ALPCDJBCONH.h"

class NELCHIJPJNC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OAMKKAMFCBC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D5483F0)
#define OAMKKAMFCBC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D5485B0)
#define OAMKKAMFCBC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D5485A0)
#define OAMKKAMFCBC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D5483B0)
#define OAMKKAMFCBC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D548600)

inline static constexpr unsigned int OAMKKAMFCBC_TypeDefinitionIndex = 11181;

class OAMKKAMFCBC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::NELCHIJPJNC*>* LHGKCHCNPEH; // 0x28
	::ALPCDJBCONH KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAMKKAMFCBC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAMKKAMFCBC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OAMKKAMFCBC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAMKKAMFCBC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAMKKAMFCBC_HLAKNAIHFME_OFFSET))(this);
	}
};
