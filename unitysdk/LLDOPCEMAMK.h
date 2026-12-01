#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJAMANGPOPI.h"

class BOFDGHEIGDH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LLDOPCEMAMK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x182698C0)
#define LLDOPCEMAMK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18269B50)
#define LLDOPCEMAMK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18269AD0)
#define LLDOPCEMAMK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18269880)
#define LLDOPCEMAMK__CTOR_OFFSET UNITYSDK_OFFSET(0x18269BA0)

inline static constexpr unsigned int LLDOPCEMAMK_TypeDefinitionIndex = 13380;

class LLDOPCEMAMK
{
public:
	::CJAMANGPOPI KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::BOFDGHEIGDH*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLDOPCEMAMK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLDOPCEMAMK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LLDOPCEMAMK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLDOPCEMAMK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLDOPCEMAMK_HLAKNAIHFME_OFFSET))(this);
	}
};
