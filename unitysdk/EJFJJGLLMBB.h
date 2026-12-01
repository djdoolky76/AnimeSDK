#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OLGJELKNENG.h"

class OJHGJCGJHCA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EJFJJGLLMBB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1903C870)
#define EJFJJGLLMBB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1903CB00)
#define EJFJJGLLMBB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1903CA80)
#define EJFJJGLLMBB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1903CBA0)
#define EJFJJGLLMBB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1903C830)
#define EJFJJGLLMBB__CTOR_OFFSET UNITYSDK_OFFSET(0x1903CB50)

inline static constexpr unsigned int EJFJJGLLMBB_TypeDefinitionIndex = 15072;

class EJFJJGLLMBB
{
public:
	::Il2CppArray<::OJHGJCGJHCA*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::OLGJELKNENG KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFJJGLLMBB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFJJGLLMBB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EJFJJGLLMBB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFJJGLLMBB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFJJGLLMBB_HLAKNAIHFME_OFFSET))(this);
	}

	::OJHGJCGJHCA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OJHGJCGJHCA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EJFJJGLLMBB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
