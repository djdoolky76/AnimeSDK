#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E66B046B6F6E730E_LerpMoveResult.h"
#include "unitysdk/FC700C2C3EEF7EF3.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define B9614B7A70DA2870_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0x86DBB40)
#define B9614B7A70DA2870_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x86DB390)
#define B9614B7A70DA2870_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x86DBB50)
#define B9614B7A70DA2870_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0x86DBB10)
#define B9614B7A70DA2870_B76862F90ED40E7B_OFFSET UNITYSDK_OFFSET(0x86DB440)
#define B9614B7A70DA2870_B7EE1AE79F75E427_OFFSET UNITYSDK_OFFSET(0x86DB900)
#define B9614B7A70DA2870_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0x86DB720)
#define B9614B7A70DA2870_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0x86DB8F0)
#define B9614B7A70DA2870_E0E017132A3AE99D_OFFSET UNITYSDK_OFFSET(0x86DB660)
#define B9614B7A70DA2870_E689371273797693_OFFSET UNITYSDK_OFFSET(0x86DB8E0)
#define B9614B7A70DA2870_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0x86DB950)
#define B9614B7A70DA2870_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0x86DBC00)
#define B9614B7A70DA2870_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0x86DB2A0)
#define B9614B7A70DA2870__CTOR_OFFSET UNITYSDK_OFFSET(0x86DB340)

inline static constexpr unsigned int B9614B7A70DA2870_TypeDefinitionIndex = 2005;

class B9614B7A70DA2870 : public ::FC700C2C3EEF7EF3
{
public:
	::miHoYo::HYG::Events::HEvent_1<::System::Boolean>* F2543B1079177178; // 0x38
	::UnityEngine::Vector3 E98DF407115C18BB; // 0x40
	::System::Single BDCDB88773321A98; // 0x4C
	::UnityEngine::Quaternion EBD79773856AA7FD; // 0x50
	::miHoYo::HYG::Entities::Entity F8459402C2DD7139; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9614B7A70DA2870__CTOR_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + B9614B7A70DA2870_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B9614B7A70DA2870_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void B76862F90ED40E7B(::E66B046B6F6E730E_LerpMoveResult EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::E66B046B6F6E730E_LerpMoveResult))((::PBYTE)hIl2Cpp + B9614B7A70DA2870_B76862F90ED40E7B_OFFSET))(this, EA4F97DD668BF1E6);
	}

	::System::Void E0E017132A3AE99D(::System::Boolean B43ACA30C7AD4716)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B9614B7A70DA2870_E0E017132A3AE99D_OFFSET))(this, B43ACA30C7AD4716);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9614B7A70DA2870_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B9614B7A70DA2870_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B9614B7A70DA2870_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::System::Boolean> B7EE1AE79F75E427()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + B9614B7A70DA2870_B7EE1AE79F75E427_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B9614B7A70DA2870_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B9614B7A70DA2870_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B9614B7A70DA2870_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B9614B7A70DA2870_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B9614B7A70DA2870_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}
};
