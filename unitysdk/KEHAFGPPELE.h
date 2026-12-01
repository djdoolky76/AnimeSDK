#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KIDIKLJLCLF.h"

class BLJDLBBPCIE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KEHAFGPPELE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14574990)
#define KEHAFGPPELE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14574C20)
#define KEHAFGPPELE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14574BA0)
#define KEHAFGPPELE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14574CC0)
#define KEHAFGPPELE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14574950)
#define KEHAFGPPELE__CTOR_OFFSET UNITYSDK_OFFSET(0x14574C70)

inline static constexpr unsigned int KEHAFGPPELE_TypeDefinitionIndex = 12423;

class KEHAFGPPELE
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::KIDIKLJLCLF KCEHKENCMFF; // 0x28
	::Il2CppArray<::BLJDLBBPCIE*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEHAFGPPELE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEHAFGPPELE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KEHAFGPPELE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEHAFGPPELE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEHAFGPPELE_HLAKNAIHFME_OFFSET))(this);
	}

	::BLJDLBBPCIE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BLJDLBBPCIE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KEHAFGPPELE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
