#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFMANACNDAG_LOGLAHEECMD.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"

namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace MoleMole::FlowCanvas::Nodes { class EntitySaveDataMap; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KFMANACNDAG_GFFFBALAICK_BNICOAPEEKG_OFFSET UNITYSDK_OFFSET(0x14AD2150)
#define KFMANACNDAG_GFFFBALAICK_COGIPOCBFAH_OFFSET UNITYSDK_OFFSET(0x14AD2080)
#define KFMANACNDAG_GFFFBALAICK_DFEFHPOGNHM_OFFSET UNITYSDK_OFFSET(0x14AD22B0)
#define KFMANACNDAG_GFFFBALAICK_DIPBCHKPLNK_OFFSET UNITYSDK_OFFSET(0x14AD22C0)
#define KFMANACNDAG_GFFFBALAICK_EBHOLGBGECH_OFFSET UNITYSDK_OFFSET(0x14AD1CF0)
#define KFMANACNDAG_GFFFBALAICK_GPNKNGOPIMO_OFFSET UNITYSDK_OFFSET(0x14AD2090)
#define KFMANACNDAG_GFFFBALAICK_KOMEJMDECPB_OFFSET UNITYSDK_OFFSET(0x14AD1F20)
#define KFMANACNDAG_GFFFBALAICK_MKCLGCIHDCN_OFFSET UNITYSDK_OFFSET(0x14AD22D0)
#define KFMANACNDAG_GFFFBALAICK__CTOR_OFFSET UNITYSDK_OFFSET(0x14AD1CE0)

inline static constexpr unsigned int KFMANACNDAG_GFFFBALAICK_TypeDefinitionIndex = 62451;

class KFMANACNDAG_GFFFBALAICK : public ::System::Object
{
public:
	// static const ::System::String* IHEKANPLBBA; // 0x0
	::MoleMole::FlowCanvas::Nodes::EntitySaveDataMap* HBBLCLNHDPN; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Action_1<::System::Object*>*>* LOCGNHIONAB; // 0x18
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* FBCKKMKDBAK; // 0x20
	::System::Threading::CancellationToken JILNPIIDAIN; // 0x28
	::System::String* GNKIAJBOEIB; // 0x30
	::System::Boolean MOLIEAIOBOC; // 0x38
	::System::Boolean IIKMOAOJIEC; // 0x39
	::System::Boolean _DFOFNKKPHEC_k__BackingField; // 0x3A
	::System::Boolean DDGLLPLNOPG; // 0x3B
	::System::Boolean ONJJGJCIJHM; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMANACNDAG_GFFFBALAICK__CTOR_OFFSET))(this);
	}

	::System::Void EBHOLGBGECH(::KFMANACNDAG_LOGLAHEECMD BGMMCCLMANN)
	{
		return ((::System::Void(*)(::PVOID, ::KFMANACNDAG_LOGLAHEECMD))((::PBYTE)hIl2Cpp + KFMANACNDAG_GFFFBALAICK_EBHOLGBGECH_OFFSET))(this, BGMMCCLMANN);
	}

	::System::Void COGIPOCBFAH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KFMANACNDAG_GFFFBALAICK_COGIPOCBFAH_OFFSET))(this, HNKPIJBBEMN);
	}

	::Cysharp::Threading::Tasks::UniTask GPNKNGOPIMO(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + KFMANACNDAG_GFFFBALAICK_GPNKNGOPIMO_OFFSET))(this, PJDJEOFHLGM);
	}

	::KFMANACNDAG_GFFFBALAICK* BNICOAPEEKG(::KFMANACNDAG_LOGLAHEECMD GJAIDBBKNBF, ::System::Action_1<::System::Object*>* AJICOLNMHCO)
	{
		return ((::KFMANACNDAG_GFFFBALAICK*(*)(::PVOID, ::KFMANACNDAG_LOGLAHEECMD, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KFMANACNDAG_GFFFBALAICK_BNICOAPEEKG_OFFSET))(this, GJAIDBBKNBF, AJICOLNMHCO);
	}

	::System::Void DFEFHPOGNHM(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KFMANACNDAG_GFFFBALAICK_DFEFHPOGNHM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KOMEJMDECPB(::System::Boolean NNAHEBLKHFG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KFMANACNDAG_GFFFBALAICK_KOMEJMDECPB_OFFSET))(this, NNAHEBLKHFG);
	}

	::System::Boolean DIPBCHKPLNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMANACNDAG_GFFFBALAICK_DIPBCHKPLNK_OFFSET))(this);
	}

	::System::Boolean MKCLGCIHDCN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMANACNDAG_GFFFBALAICK_MKCLGCIHDCN_OFFSET))(this);
	}
};
