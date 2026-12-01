#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMFMLIBJCFA.h"

class FJLMGNPPABN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HAJFNBPIBPC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14547B50)
#define HAJFNBPIBPC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14547DE0)
#define HAJFNBPIBPC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14547D60)
#define HAJFNBPIBPC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14547E30)
#define HAJFNBPIBPC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14547B10)
#define HAJFNBPIBPC__CTOR_OFFSET UNITYSDK_OFFSET(0x14547AC0)

inline static constexpr unsigned int HAJFNBPIBPC_TypeDefinitionIndex = 15082;

class HAJFNBPIBPC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::BMFMLIBJCFA KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::FJLMGNPPABN*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAJFNBPIBPC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAJFNBPIBPC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HAJFNBPIBPC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAJFNBPIBPC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAJFNBPIBPC_HLAKNAIHFME_OFFSET))(this);
	}

	::FJLMGNPPABN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FJLMGNPPABN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HAJFNBPIBPC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
