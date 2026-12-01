#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMJCPHAPPMI.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class KHIIGNNHIPB;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }

#define AAMJCLFIGEN_AEAJHOIOLKC_DIMNAHCDAAI_OFFSET UNITYSDK_OFFSET(0x136D1710)
#define AAMJCLFIGEN_AEAJHOIOLKC_HDPANLDGPPE_OFFSET UNITYSDK_OFFSET(0x136D1770)
#define AAMJCLFIGEN_AEAJHOIOLKC_LPENAGEFPBL_OFFSET UNITYSDK_OFFSET(0x136D1740)
#define AAMJCLFIGEN_AEAJHOIOLKC__CTOR_OFFSET UNITYSDK_OFFSET(0x136D1700)

inline static constexpr unsigned int AAMJCLFIGEN_AEAJHOIOLKC_TypeDefinitionIndex = 62300;

class AAMJCLFIGEN_AEAJHOIOLKC : public ::System::Object
{
public:
	::KHIIGNNHIPB* EPNAHAAFNJI; // 0x10
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* COGMNMEEAIB; // 0x18
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* MFHMNIAGNIG; // 0x20
	::FMJCPHAPPMI ELGCDCBDNED; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAMJCLFIGEN_AEAJHOIOLKC__CTOR_OFFSET))(this);
	}

	::System::Void DIMNAHCDAAI(::CAJPOMFEFDH* OPPAIMLCHJA)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AAMJCLFIGEN_AEAJHOIOLKC_DIMNAHCDAAI_OFFSET))(this, OPPAIMLCHJA);
	}

	::System::Void LPENAGEFPBL(::KHIIGNNHIPB* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::KHIIGNNHIPB*))((::PBYTE)hIl2Cpp + AAMJCLFIGEN_AEAJHOIOLKC_LPENAGEFPBL_OFFSET))(this, FEJGHKDKIIL);
	}

	::System::Void HDPANLDGPPE(::FMJCPHAPPMI FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::FMJCPHAPPMI))((::PBYTE)hIl2Cpp + AAMJCLFIGEN_AEAJHOIOLKC_HDPANLDGPPE_OFFSET))(this, FEJGHKDKIIL);
	}
};
