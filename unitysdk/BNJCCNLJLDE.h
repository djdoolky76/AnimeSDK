#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNLKIFLMJDD.h"

class LLLOONNAIEK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BNJCCNLJLDE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16894030)
#define BNJCCNLJLDE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x168941F0)
#define BNJCCNLJLDE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x168941E0)
#define BNJCCNLJLDE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16894260)
#define BNJCCNLJLDE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16893FF0)
#define BNJCCNLJLDE__CTOR_OFFSET UNITYSDK_OFFSET(0x16894240)

inline static constexpr unsigned int BNJCCNLJLDE_TypeDefinitionIndex = 10281;

class BNJCCNLJLDE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::MNLKIFLMJDD KCEHKENCMFF; // 0x28
	::Il2CppArray<::LLLOONNAIEK*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJCCNLJLDE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJCCNLJLDE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BNJCCNLJLDE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJCCNLJLDE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJCCNLJLDE_HLAKNAIHFME_OFFSET))(this);
	}

	::LLLOONNAIEK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LLLOONNAIEK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BNJCCNLJLDE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
