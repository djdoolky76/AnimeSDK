#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class LMGGLOONBLI;
namespace System { class Action; }
namespace System { class Exception; }
namespace System { template <typename T> class Action_1; }
namespace System::Threading { class CancellationTokenSource; }

#define DGIEGAPPNPH_AFPCHHNCLKM_OFFSET UNITYSDK_OFFSET(0x104390A0)
#define DGIEGAPPNPH_CEOIEEDEMNJ_OFFSET UNITYSDK_OFFSET(0x104393B0)
#define DGIEGAPPNPH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x10438E10)
#define DGIEGAPPNPH_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x10438E70)
#define DGIEGAPPNPH_FEEKAKMNEAH_OFFSET UNITYSDK_OFFSET(0x10439410)
#define DGIEGAPPNPH_NKBIIGNBBON_OFFSET UNITYSDK_OFFSET(0x10439000)
#define DGIEGAPPNPH_NLNLIPIIDFC_OFFSET UNITYSDK_OFFSET(0x10439170)
#define DGIEGAPPNPH_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x10439210)
#define DGIEGAPPNPH__CTOR_OFFSET UNITYSDK_OFFSET(0x10438D90)

inline static constexpr unsigned int DGIEGAPPNPH_TypeDefinitionIndex = 76055;

class DGIEGAPPNPH : public ::System::Object
{
public:
	::System::Action_1<::System::Exception*>* ILIHINKDHHF; // 0x10
	::System::Threading::CancellationTokenSource* KDCFLCLPNJB; // 0x18
	::System::Action* AKFBEANDIAB; // 0x20
	::System::Boolean LIOJCOLMFNC; // 0x28

	::System::Void _ctor(::System::Action* NILNJIOIHOA, ::System::Action_1<::System::Exception*>* BIOHJAKCKMP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action_1<::System::Exception*>*))((::PBYTE)hIl2Cpp + DGIEGAPPNPH__CTOR_OFFSET))(this, NILNJIOIHOA, BIOHJAKCKMP);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGIEGAPPNPH_DISPOSE_OFFSET))(this);
	}

	::System::Void NKBIIGNBBON()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGIEGAPPNPH_NKBIIGNBBON_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid NLNLIPIIDFC(::LMGGLOONBLI* ANAFEBODOKA, ::System::Threading::CancellationTokenSource* FDOGFPHHIOH, ::System::Threading::CancellationToken FLJGCBJCAHN)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::LMGGLOONBLI*, ::System::Threading::CancellationTokenSource*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + DGIEGAPPNPH_NLNLIPIIDFC_OFFSET))(this, ANAFEBODOKA, FDOGFPHHIOH, FLJGCBJCAHN);
	}

	::System::Void PCNFEKCBABM(::LMGGLOONBLI* ANAFEBODOKA)
	{
		return ((::System::Void(*)(::PVOID, ::LMGGLOONBLI*))((::PBYTE)hIl2Cpp + DGIEGAPPNPH_PCNFEKCBABM_OFFSET))(this, ANAFEBODOKA);
	}

	::System::Boolean CEOIEEDEMNJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DGIEGAPPNPH_CEOIEEDEMNJ_OFFSET))(this);
	}

	static ::System::Void FEEKAKMNEAH(::System::Exception* KJFHGKIHJCF)
	{
		return ((::System::Void(*)(::System::Exception*))((::PBYTE)hIl2Cpp + DGIEGAPPNPH_FEEKAKMNEAH_OFFSET))(KJFHGKIHJCF);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGIEGAPPNPH_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Void AFPCHHNCLKM(::System::Exception* KJFHGKIHJCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + DGIEGAPPNPH_AFPCHHNCLKM_OFFSET))(this, KJFHGKIHJCF);
	}
};
