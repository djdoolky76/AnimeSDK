#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AI/WorldIncidentParameterKeyPair.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameSceneIndex.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define ADE9F114F8B4DBA8_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xC1FB470)
#define ADE9F114F8B4DBA8_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xC1FB280)
#define ADE9F114F8B4DBA8_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC1FAF00)
#define ADE9F114F8B4DBA8_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xC1FB440)
#define ADE9F114F8B4DBA8_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xC1FAAD0)
#define ADE9F114F8B4DBA8_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xC1FB170)
#define ADE9F114F8B4DBA8_E689371273797693_OFFSET UNITYSDK_OFFSET(0xC1FB270)
#define ADE9F114F8B4DBA8_E803F06D37C740AA_OFFSET UNITYSDK_OFFSET(0xC1FB220)
#define ADE9F114F8B4DBA8_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xC1FAFB0)
#define ADE9F114F8B4DBA8_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xC1FB330)
#define ADE9F114F8B4DBA8_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xC1FB180)
#define ADE9F114F8B4DBA8_FFE0AD6A6BC6894D_OFFSET UNITYSDK_OFFSET(0xC1FAE40)
#define ADE9F114F8B4DBA8__CTOR_OFFSET UNITYSDK_OFFSET(0xC1FB3F0)

inline static constexpr unsigned int ADE9F114F8B4DBA8_TypeDefinitionIndex = 11953;

class ADE9F114F8B4DBA8 : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	::System::Collections::Generic::IList_1<::miHoYo::HYG::AI::WorldIncidentParameterKeyPair>* ADEAA7EFA6EC9F9F; // 0x30
	::System::String* B10353F906CF21F5; // 0x38
	::miHoYo::HYG::Events::HEvent_1<::System::Boolean>* EA01E47FCEBB4D59; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::IList_1<::System::UInt64>*>* EE0D074B9FD2D747; // 0x48
	::miHoYo::HYG::GameSceneIndex E3BBA999C8821B46; // 0x50
	::UnityEngine::Vector3 B9BB59DA72BBFECF; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADE9F114F8B4DBA8__CTOR_OFFSET))(this);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADE9F114F8B4DBA8_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ADE9F114F8B4DBA8_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + ADE9F114F8B4DBA8_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ADE9F114F8B4DBA8_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + ADE9F114F8B4DBA8_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::System::Boolean> E803F06D37C740AA()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + ADE9F114F8B4DBA8_E803F06D37C740AA_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ADE9F114F8B4DBA8_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void FFE0AD6A6BC6894D(::System::Boolean EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ADE9F114F8B4DBA8_FFE0AD6A6BC6894D_OFFSET))(this, EA4F97DD668BF1E6);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ADE9F114F8B4DBA8_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ADE9F114F8B4DBA8_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + ADE9F114F8B4DBA8_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ADE9F114F8B4DBA8_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}
};
