#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILADJJMDCJE.h"

class MPAFONFLOPL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IDDPNMBPHIJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D413C0)
#define IDDPNMBPHIJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D41650)
#define IDDPNMBPHIJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D415D0)
#define IDDPNMBPHIJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18D416F0)
#define IDDPNMBPHIJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D41380)
#define IDDPNMBPHIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18D416A0)

inline static constexpr unsigned int IDDPNMBPHIJ_TypeDefinitionIndex = 12656;

class IDDPNMBPHIJ
{
public:
	::Il2CppArray<::MPAFONFLOPL*>* LHGKCHCNPEH; // 0x20
	::ILADJJMDCJE KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDDPNMBPHIJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDDPNMBPHIJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IDDPNMBPHIJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDDPNMBPHIJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDDPNMBPHIJ_HLAKNAIHFME_OFFSET))(this);
	}

	::MPAFONFLOPL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MPAFONFLOPL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IDDPNMBPHIJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
