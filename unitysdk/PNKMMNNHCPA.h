#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPEOLMLFHFH.h"

class LDBDOOHGFHK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PNKMMNNHCPA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C6BEA0)
#define PNKMMNNHCPA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C6C130)
#define PNKMMNNHCPA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C6C0B0)
#define PNKMMNNHCPA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C6BE60)
#define PNKMMNNHCPA__CTOR_OFFSET UNITYSDK_OFFSET(0x18C6BE10)

inline static constexpr unsigned int PNKMMNNHCPA_TypeDefinitionIndex = 13777;

class PNKMMNNHCPA
{
public:
	::BPEOLMLFHFH KCEHKENCMFF; // 0x20
	::Il2CppArray<::LDBDOOHGFHK*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNKMMNNHCPA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNKMMNNHCPA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PNKMMNNHCPA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNKMMNNHCPA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNKMMNNHCPA_HLAKNAIHFME_OFFSET))(this);
	}
};
