#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E66B046B6F6E730E_LerpMoveResult.h"
#include "unitysdk/FC700C2C3EEF7EF3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { class String; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define FAFD076FA2C50872_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0x8958C90)
#define FAFD076FA2C50872_A11DAFA8EFF67FC0_OFFSET UNITYSDK_OFFSET(0x895A7B0)
#define FAFD076FA2C50872_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x8958FE0)
#define FAFD076FA2C50872_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x895A480)
#define FAFD076FA2C50872_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0x895A730)
#define FAFD076FA2C50872_B76862F90ED40E7B_OFFSET UNITYSDK_OFFSET(0x8958D00)
#define FAFD076FA2C50872_B7EE1AE79F75E427_OFFSET UNITYSDK_OFFSET(0x895A760)
#define FAFD076FA2C50872_B7FC9FEF21894BDE_OFFSET UNITYSDK_OFFSET(0x895A950)
#define FAFD076FA2C50872_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0x8958AD0)
#define FAFD076FA2C50872_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0x8958CA0)
#define FAFD076FA2C50872_E0E017132A3AE99D_OFFSET UNITYSDK_OFFSET(0x8958F20)
#define FAFD076FA2C50872_E689371273797693_OFFSET UNITYSDK_OFFSET(0x8958C80)
#define FAFD076FA2C50872_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0x8959240)
#define FAFD076FA2C50872_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0x8959CA0)
#define FAFD076FA2C50872_EFEB913DDBA997F2_OFFSET UNITYSDK_OFFSET(0x895A960)
#define FAFD076FA2C50872_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0x895AA50)
#define FAFD076FA2C50872_FB16B6FA2BFAE355_OFFSET UNITYSDK_OFFSET(0x8958AC0)
#define FAFD076FA2C50872__CTOR_OFFSET UNITYSDK_OFFSET(0x8958CB0)

inline static constexpr unsigned int FAFD076FA2C50872_TypeDefinitionIndex = 19878;

class FAFD076FA2C50872 : public ::FC700C2C3EEF7EF3
{
public:
	::System::String* EEA3E2B889B6419D; // 0x38
	::miHoYo::HYG::Events::HEvent_1<::System::Boolean>* F2543B1079177178; // 0x40
	::System::Boolean EDE0B57A20DFA870; // 0x48
	::System::Byte _padding0[0x3];
	::System::Single BDCDB88773321A98; // 0x4C
	::System::UInt64 F300DD93B760C9A1; // 0x50
	::miHoYo::HYG::Entities::Entity A9EB0E1F6B0613AC; // 0x58
	::System::UInt64 F26665A1173A2CBB; // 0x68
	::miHoYo::HYG::Entities::Entity F8459402C2DD7139; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFD076FA2C50872__CTOR_OFFSET))(this);
	}

	::System::Void FB16B6FA2BFAE355()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFD076FA2C50872_FB16B6FA2BFAE355_OFFSET))(this);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFD076FA2C50872_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FAFD076FA2C50872_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FAFD076FA2C50872_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FAFD076FA2C50872_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B76862F90ED40E7B(::E66B046B6F6E730E_LerpMoveResult EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::E66B046B6F6E730E_LerpMoveResult))((::PBYTE)hIl2Cpp + FAFD076FA2C50872_B76862F90ED40E7B_OFFSET))(this, EA4F97DD668BF1E6);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FAFD076FA2C50872_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FAFD076FA2C50872_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FAFD076FA2C50872_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FAFD076FA2C50872_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FAFD076FA2C50872_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void E0E017132A3AE99D(::System::Boolean B43ACA30C7AD4716)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FAFD076FA2C50872_E0E017132A3AE99D_OFFSET))(this, B43ACA30C7AD4716);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::System::Boolean> B7EE1AE79F75E427()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFD076FA2C50872_B7EE1AE79F75E427_OFFSET))(this);
	}

	::System::Void A11DAFA8EFF67FC0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFD076FA2C50872_A11DAFA8EFF67FC0_OFFSET))(this);
	}

	::System::Void B7FC9FEF21894BDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFD076FA2C50872_B7FC9FEF21894BDE_OFFSET))(this);
	}

	::System::Void EFEB913DDBA997F2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFD076FA2C50872_EFEB913DDBA997F2_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + FAFD076FA2C50872_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}
};
