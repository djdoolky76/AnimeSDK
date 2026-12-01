#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MMLGHGPJDJL.h"
#include "unitysdk/System/ValueTuple_2.h"

class HMOKDAHMPOC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OONCPEHCLDK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D264940)
#define OONCPEHCLDK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D264BA0)
#define OONCPEHCLDK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D264B20)
#define OONCPEHCLDK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D264BF0)
#define OONCPEHCLDK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D264900)
#define OONCPEHCLDK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D2648B0)

inline static constexpr unsigned int OONCPEHCLDK_TypeDefinitionIndex = 17677;

class OONCPEHCLDK
{
public:
	::Il2CppArray<::HMOKDAHMPOC*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x30
	::MMLGHGPJDJL KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OONCPEHCLDK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OONCPEHCLDK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OONCPEHCLDK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OONCPEHCLDK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OONCPEHCLDK_HLAKNAIHFME_OFFSET))(this);
	}

	::HMOKDAHMPOC* KEPAGLBPLBM(::System::Int32 OBDOPGEENFB, ::System::Int32 AFIGEKDGGDN)
	{
		return ((::HMOKDAHMPOC*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OONCPEHCLDK_KEPAGLBPLBM_OFFSET))(this, OBDOPGEENFB, AFIGEKDGGDN);
	}
};
