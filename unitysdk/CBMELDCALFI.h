#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BIELCMODECK.h"

class GOBEGEALGGP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CBMELDCALFI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x179717D0)
#define CBMELDCALFI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17971A60)
#define CBMELDCALFI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x179719E0)
#define CBMELDCALFI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17971790)
#define CBMELDCALFI__CTOR_OFFSET UNITYSDK_OFFSET(0x17971740)

inline static constexpr unsigned int CBMELDCALFI_TypeDefinitionIndex = 11497;

class CBMELDCALFI
{
public:
	::Il2CppArray<::GOBEGEALGGP*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::BIELCMODECK KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBMELDCALFI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBMELDCALFI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CBMELDCALFI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBMELDCALFI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBMELDCALFI_HLAKNAIHFME_OFFSET))(this);
	}
};
