#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLBBNILBMMP.h"

class HMMDOGDFIJD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ACNPNMMOKOL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17AC6660)
#define ACNPNMMOKOL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17AC68F0)
#define ACNPNMMOKOL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17AC6870)
#define ACNPNMMOKOL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17AC6620)
#define ACNPNMMOKOL__CTOR_OFFSET UNITYSDK_OFFSET(0x17AC6940)

inline static constexpr unsigned int ACNPNMMOKOL_TypeDefinitionIndex = 10168;

class ACNPNMMOKOL
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::DLBBNILBMMP KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::HMMDOGDFIJD*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACNPNMMOKOL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACNPNMMOKOL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ACNPNMMOKOL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACNPNMMOKOL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACNPNMMOKOL_HLAKNAIHFME_OFFSET))(this);
	}
};
