#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOFGEMAJJHA.h"

class DLLDBOBKHDK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PDMJCHOGEHB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C632C0)
#define PDMJCHOGEHB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C63550)
#define PDMJCHOGEHB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C634D0)
#define PDMJCHOGEHB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C63280)
#define PDMJCHOGEHB__CTOR_OFFSET UNITYSDK_OFFSET(0x18C635A0)

inline static constexpr unsigned int PDMJCHOGEHB_TypeDefinitionIndex = 9283;

class PDMJCHOGEHB
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::DLLDBOBKHDK*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::BOFGEMAJJHA KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDMJCHOGEHB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDMJCHOGEHB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PDMJCHOGEHB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDMJCHOGEHB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDMJCHOGEHB_HLAKNAIHFME_OFFSET))(this);
	}
};
