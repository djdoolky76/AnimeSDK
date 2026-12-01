#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDEINANDLMP.h"

class NLDGGFECIOE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BDHPOOMHOIK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190A2940)
#define BDHPOOMHOIK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190A2BD0)
#define BDHPOOMHOIK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190A2B50)
#define BDHPOOMHOIK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190A2900)
#define BDHPOOMHOIK__CTOR_OFFSET UNITYSDK_OFFSET(0x190A2C20)

inline static constexpr unsigned int BDHPOOMHOIK_TypeDefinitionIndex = 17869;

class BDHPOOMHOIK
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::NLDGGFECIOE*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::CDEINANDLMP KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHPOOMHOIK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHPOOMHOIK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BDHPOOMHOIK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHPOOMHOIK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDHPOOMHOIK_HLAKNAIHFME_OFFSET))(this);
	}
};
