#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FOKLBOELDPB.h"

class PENFGLDMCLK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LLPPIEMAOEE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB5B730)
#define LLPPIEMAOEE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB5B9C0)
#define LLPPIEMAOEE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB5B940)
#define LLPPIEMAOEE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1AB5BA60)
#define LLPPIEMAOEE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB5B6F0)
#define LLPPIEMAOEE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB5BA10)

inline static constexpr unsigned int LLPPIEMAOEE_TypeDefinitionIndex = 10586;

class LLPPIEMAOEE
{
public:
	::FOKLBOELDPB KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::PENFGLDMCLK*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLPPIEMAOEE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLPPIEMAOEE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LLPPIEMAOEE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLPPIEMAOEE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLPPIEMAOEE_HLAKNAIHFME_OFFSET))(this);
	}

	::PENFGLDMCLK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PENFGLDMCLK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LLPPIEMAOEE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
