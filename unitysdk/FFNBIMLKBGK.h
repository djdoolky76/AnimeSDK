#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFNLHDPIEIG.h"

class ODCNHMDOJEM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FFNBIMLKBGK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17998530)
#define FFNBIMLKBGK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x179986F0)
#define FFNBIMLKBGK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x179986E0)
#define FFNBIMLKBGK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17998760)
#define FFNBIMLKBGK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x179984F0)
#define FFNBIMLKBGK__CTOR_OFFSET UNITYSDK_OFFSET(0x17998740)

inline static constexpr unsigned int FFNBIMLKBGK_TypeDefinitionIndex = 12560;

class FFNBIMLKBGK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::KFNLHDPIEIG KCEHKENCMFF; // 0x28
	::Il2CppArray<::ODCNHMDOJEM*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFNBIMLKBGK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFNBIMLKBGK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FFNBIMLKBGK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFNBIMLKBGK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFNBIMLKBGK_HLAKNAIHFME_OFFSET))(this);
	}

	::ODCNHMDOJEM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ODCNHMDOJEM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FFNBIMLKBGK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
