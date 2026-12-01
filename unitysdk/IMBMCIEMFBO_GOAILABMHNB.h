#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }

#define IMBMCIEMFBO_GOAILABMHNB_GAONFEJDCIK_OFFSET UNITYSDK_OFFSET(0x1CB42A60)
#define IMBMCIEMFBO_GOAILABMHNB_HAPLGGPICFM_OFFSET UNITYSDK_OFFSET(0x1CB429B0)
#define IMBMCIEMFBO_GOAILABMHNB__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB429A0)

inline static constexpr unsigned int IMBMCIEMFBO_GOAILABMHNB_TypeDefinitionIndex = 82406;

class IMBMCIEMFBO_GOAILABMHNB : public ::System::Object
{
public:
	::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::CAJPOMFEFDH*>* NKCALPDMPEC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBMCIEMFBO_GOAILABMHNB__CTOR_OFFSET))(this);
	}

	::System::Void HAPLGGPICFM(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + IMBMCIEMFBO_GOAILABMHNB_HAPLGGPICFM_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void GAONFEJDCIK(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + IMBMCIEMFBO_GOAILABMHNB_GAONFEJDCIK_OFFSET))(this, CEJDBPLDPBK);
	}
};
