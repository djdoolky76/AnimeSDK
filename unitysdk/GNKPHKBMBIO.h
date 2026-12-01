#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OMPBHCNPFIJ.h"

class MNBMCLOCEEN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GNKPHKBMBIO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18227E30)
#define GNKPHKBMBIO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x182280C0)
#define GNKPHKBMBIO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18228040)
#define GNKPHKBMBIO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18228160)
#define GNKPHKBMBIO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18227DF0)
#define GNKPHKBMBIO__CTOR_OFFSET UNITYSDK_OFFSET(0x18228110)

inline static constexpr unsigned int GNKPHKBMBIO_TypeDefinitionIndex = 10211;

class GNKPHKBMBIO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::OMPBHCNPFIJ KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::MNBMCLOCEEN*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNKPHKBMBIO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNKPHKBMBIO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GNKPHKBMBIO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNKPHKBMBIO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNKPHKBMBIO_HLAKNAIHFME_OFFSET))(this);
	}

	::MNBMCLOCEEN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MNBMCLOCEEN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GNKPHKBMBIO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
