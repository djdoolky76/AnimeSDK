#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace TMPro { class TMP_Character; }
namespace TMPro { class TMP_FontAsset; }

#define A9979F3E3278C69A_B137BA626702645F_AB71A87B01545901_OFFSET UNITYSDK_OFFSET(0xBFCC290)
#define A9979F3E3278C69A_B137BA626702645F_F37A79E997EA2000_OFFSET UNITYSDK_OFFSET(0xBFCD070)
#define A9979F3E3278C69A_B137BA626702645F_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xBFCEAB0)
#define A9979F3E3278C69A_B137BA626702645F__CTOR_OFFSET UNITYSDK_OFFSET(0xBFCE9B0)

inline static constexpr unsigned int A9979F3E3278C69A_B137BA626702645F_TypeDefinitionIndex = 1227;

class A9979F3E3278C69A_B137BA626702645F : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::TMPro::TMP_Character*>* E67FE6C66CCC5E17; // 0x10
	::System::Collections::Generic::List_1<::TMPro::TMP_FontAsset*>* E4D1E7982E50ACB5; // 0x18
	::TMPro::TMP_FontAsset* F72FF7987CCAAC40; // 0x20
	::System::Boolean A44538625BA79F64; // 0x28

	::System::Void _ctor(::TMPro::TMP_FontAsset* F987AB819F58FECC)
	{
		return ((::System::Void(*)(::PVOID, ::TMPro::TMP_FontAsset*))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_B137BA626702645F__CTOR_OFFSET))(this, F987AB819F58FECC);
	}

	::System::Void AB71A87B01545901(::Proto::LanguageType F4D425C4C953716C)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_B137BA626702645F_AB71A87B01545901_OFFSET))(this, F4D425C4C953716C);
	}

	::System::Void F37A79E997EA2000(::TMPro::TMP_FontAsset* FB3688FB8B873360)
	{
		return ((::System::Void(*)(::PVOID, ::TMPro::TMP_FontAsset*))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_B137BA626702645F_F37A79E997EA2000_OFFSET))(this, FB3688FB8B873360);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9979F3E3278C69A_B137BA626702645F_F9F7B2FD87445509_OFFSET))(this);
	}
};
