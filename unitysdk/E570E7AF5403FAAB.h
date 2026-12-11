#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E06A3F34EBEFC862.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define E570E7AF5403FAAB_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xD10E190)
#define E570E7AF5403FAAB_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xD10DA80)
#define E570E7AF5403FAAB_A29C6054622C09B3_OFFSET UNITYSDK_OFFSET(0xD10DB30)
#define E570E7AF5403FAAB_A4CEA75B3478D3CE_OFFSET UNITYSDK_OFFSET(0xD10DBE0)
#define E570E7AF5403FAAB_AC35AE44F1F81B29_OFFSET UNITYSDK_OFFSET(0xD10DBC0)
#define E570E7AF5403FAAB_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xD10DF50)
#define E570E7AF5403FAAB_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xD10DBF0)
#define E570E7AF5403FAAB_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xD10E1A0)
#define E570E7AF5403FAAB_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xD10DBA0)
#define E570E7AF5403FAAB_E1F5F745F77B5B07_OFFSET UNITYSDK_OFFSET(0xD10DBB0)
#define E570E7AF5403FAAB_E689371273797693_OFFSET UNITYSDK_OFFSET(0xD10DBD0)
#define E570E7AF5403FAAB_E803F06D37C740AA_OFFSET UNITYSDK_OFFSET(0xD10DF00)
#define E570E7AF5403FAAB_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xD10DD40)
#define E570E7AF5403FAAB_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xD10DC80)
#define E570E7AF5403FAAB_F08465905BA87E2D_OFFSET UNITYSDK_OFFSET(0xD10DC70)
#define E570E7AF5403FAAB_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xD10E000)
#define E570E7AF5403FAAB_FC63846D93162712_OFFSET UNITYSDK_OFFSET(0xD10E0C0)
#define E570E7AF5403FAAB__CTOR_OFFSET UNITYSDK_OFFSET(0xD10DC20)

inline static constexpr unsigned int E570E7AF5403FAAB_TypeDefinitionIndex = 17315;

class E570E7AF5403FAAB : public ::E06A3F34EBEFC862
{
public:
	::System::String* F0735935C3EEAD18; // 0x38
	::miHoYo::HYG::Events::HEvent_1<::System::Boolean>* EA01E47FCEBB4D59; // 0x40
	::System::Action_2<::System::UInt32, ::System::Boolean>* BE64453D6D23854F; // 0x48
	::System::UInt32 AFA9E5B229890EC7; // 0x50
	::System::Byte _padding0[0x4];
	::System::UInt64 BEA9D9E83D2A723F; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E570E7AF5403FAAB__CTOR_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E570E7AF5403FAAB_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Action_2<::System::UInt32, ::System::Boolean>* A29C6054622C09B3()
	{
		return ((::System::Action_2<::System::UInt32, ::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E570E7AF5403FAAB_A29C6054622C09B3_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E570E7AF5403FAAB_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E1F5F745F77B5B07(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E570E7AF5403FAAB_E1F5F745F77B5B07_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void AC35AE44F1F81B29(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + E570E7AF5403FAAB_AC35AE44F1F81B29_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E570E7AF5403FAAB_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::String* A4CEA75B3478D3CE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E570E7AF5403FAAB_A4CEA75B3478D3CE_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + E570E7AF5403FAAB_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::UInt64 F08465905BA87E2D()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + E570E7AF5403FAAB_F08465905BA87E2D_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E570E7AF5403FAAB_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + E570E7AF5403FAAB_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::System::Boolean> E803F06D37C740AA()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + E570E7AF5403FAAB_E803F06D37C740AA_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E570E7AF5403FAAB_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + E570E7AF5403FAAB_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void FC63846D93162712(::System::UInt32 B6D29A0189112A97, ::System::Boolean F6CC9D0FD35D7C9E)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + E570E7AF5403FAAB_FC63846D93162712_OFFSET))(this, B6D29A0189112A97, F6CC9D0FD35D7C9E);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E570E7AF5403FAAB_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E570E7AF5403FAAB_BA65B1D1D8B7F13C_OFFSET))(this);
	}
};
