#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENEBDBOKEKJ.h"

class FKDAOHKDENP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IMIMIENLHFI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16950FF0)
#define IMIMIENLHFI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16951280)
#define IMIMIENLHFI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16951200)
#define IMIMIENLHFI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16950FB0)
#define IMIMIENLHFI__CTOR_OFFSET UNITYSDK_OFFSET(0x16950F60)

inline static constexpr unsigned int IMIMIENLHFI_TypeDefinitionIndex = 15116;

class IMIMIENLHFI
{
public:
	::Il2CppArray<::FKDAOHKDENP*>* LHGKCHCNPEH; // 0x20
	::ENEBDBOKEKJ KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIMIENLHFI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIMIENLHFI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IMIMIENLHFI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIMIENLHFI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIMIENLHFI_HLAKNAIHFME_OFFSET))(this);
	}
};
