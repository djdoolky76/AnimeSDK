#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MIKDPFKAJJC.h"

class GGKLMGNKKGB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BGOFNPGLOJC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17960800)
#define BGOFNPGLOJC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17960A90)
#define BGOFNPGLOJC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17960A10)
#define BGOFNPGLOJC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17960B30)
#define BGOFNPGLOJC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x179607C0)
#define BGOFNPGLOJC__CTOR_OFFSET UNITYSDK_OFFSET(0x17960AE0)

inline static constexpr unsigned int BGOFNPGLOJC_TypeDefinitionIndex = 9751;

class BGOFNPGLOJC
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::GGKLMGNKKGB*>* LHGKCHCNPEH; // 0x28
	::MIKDPFKAJJC KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGOFNPGLOJC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGOFNPGLOJC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BGOFNPGLOJC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGOFNPGLOJC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGOFNPGLOJC_HLAKNAIHFME_OFFSET))(this);
	}

	::GGKLMGNKKGB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GGKLMGNKKGB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BGOFNPGLOJC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
