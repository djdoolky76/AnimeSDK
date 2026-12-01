#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"

class IHEEJCKKHFA;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KGPFBNJCDMI_AEJKCAOBJEO_OFFSET UNITYSDK_OFFSET(0x14AD7690)
#define KGPFBNJCDMI_GAHDPKBDOKJ_OFFSET UNITYSDK_OFFSET(0x14AD74C0)
#define KGPFBNJCDMI_HCIGGNGDIIA_OFFSET UNITYSDK_OFFSET(0x14AD7760)
#define KGPFBNJCDMI_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x14AD7560)
#define KGPFBNJCDMI_KLOIOCDONJE_OFFSET UNITYSDK_OFFSET(0x14AD74D0)
#define KGPFBNJCDMI__CTOR_OFFSET UNITYSDK_OFFSET(0x14AD74E0)

inline static constexpr unsigned int KGPFBNJCDMI_TypeDefinitionIndex = 82830;

class KGPFBNJCDMI : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::IHEEJCKKHFA*>* DBNDMGJBMML; // 0x10
	::System::UInt32 DLEKLHADAPN; // 0x18
	::System::Boolean KJKJPOLCMFC; // 0x1C

	::System::Void _ctor(::System::Collections::Generic::List_1<::IHEEJCKKHFA*>* AENPDCHJPMO, ::System::Boolean EHFJGOMPBHB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::IHEEJCKKHFA*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + KGPFBNJCDMI__CTOR_OFFSET))(this, AENPDCHJPMO, EHFJGOMPBHB);
	}

	::System::UInt32 GAHDPKBDOKJ()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPFBNJCDMI_GAHDPKBDOKJ_OFFSET))(this);
	}

	::System::Boolean KLOIOCDONJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPFBNJCDMI_KLOIOCDONJE_OFFSET))(this);
	}

	::System::Boolean ICIGKKOPOGM(::System::Action* ANOLKEFKEAB, ::System::Action* OMCAPFDCAKD, ::System::Action* BIOHJAKCKMP)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Action*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + KGPFBNJCDMI_ICIGKKOPOGM_OFFSET))(this, ANOLKEFKEAB, OMCAPFDCAKD, BIOHJAKCKMP);
	}

	::System::Void AEJKCAOBJEO(::System::Action* OMCAPFDCAKD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + KGPFBNJCDMI_AEJKCAOBJEO_OFFSET))(this, OMCAPFDCAKD);
	}

	::Cysharp::Threading::Tasks::UniTask HCIGGNGDIIA(::IHEEJCKKHFA* ODMIIFIIBDA)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::IHEEJCKKHFA*))((::PBYTE)hIl2Cpp + KGPFBNJCDMI_HCIGGNGDIIA_OFFSET))(this, ODMIIFIIBDA);
	}
};
