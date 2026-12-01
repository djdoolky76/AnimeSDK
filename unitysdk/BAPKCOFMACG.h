#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JNOGLNCBFMH.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BAPKCOFMACG_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x179E6410)
#define BAPKCOFMACG_JMPOHPMELBI_OFFSET UNITYSDK_OFFSET(0x179E5CF0)
#define BAPKCOFMACG_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x179E5CA0)
#define BAPKCOFMACG_KJEBGAOBHMC_OFFSET UNITYSDK_OFFSET(0x179E5EC0)
#define BAPKCOFMACG__CTOR_OFFSET UNITYSDK_OFFSET(0x179E5B90)

inline static constexpr unsigned int BAPKCOFMACG_TypeDefinitionIndex = 97081;

class BAPKCOFMACG : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::JNOGLNCBFMH>* GIPMNPFGJLJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAPKCOFMACG__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAPKCOFMACG_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::JNOGLNCBFMH>* JMPOHPMELBI()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::JNOGLNCBFMH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAPKCOFMACG_JMPOHPMELBI_OFFSET))(this);
	}

	::System::Void KJEBGAOBHMC(::System::Collections::Generic::Dictionary_2<::System::String*, ::JNOGLNCBFMH>* OEGINCAADDH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::JNOGLNCBFMH>*))((::PBYTE)hIl2Cpp + BAPKCOFMACG_KJEBGAOBHMC_OFFSET))(this, OEGINCAADDH);
	}

	::JNOGLNCBFMH FCMCFAJKCED(::System::Int32 PLKMLECBOOF, ::System::Int32 MEHLOJAEBFL)
	{
		return ((::JNOGLNCBFMH(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BAPKCOFMACG_FCMCFAJKCED_OFFSET))(this, PLKMLECBOOF, MEHLOJAEBFL);
	}
};
