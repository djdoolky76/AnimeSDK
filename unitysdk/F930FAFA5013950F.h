#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/AttachmentRule.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/BCD90F8D9F27B09A.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class AF2008D5CF2D06C9;
namespace System { class String; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define F930FAFA5013950F_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xA0DE470)
#define F930FAFA5013950F_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xA0DE3C0)
#define F930FAFA5013950F_AF87AC37FACF65FC_OFFSET UNITYSDK_OFFSET(0xA0DE050)
#define F930FAFA5013950F_B4248C1CD5C23BCB_OFFSET UNITYSDK_OFFSET(0xA0DE360)
#define F930FAFA5013950F_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA0DE0E0)
#define F930FAFA5013950F_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xA0DE0B0)
#define F930FAFA5013950F_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xA0DE480)
#define F930FAFA5013950F_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xA0DE9B0)
#define F930FAFA5013950F_E689371273797693_OFFSET UNITYSDK_OFFSET(0xA0DE190)
#define F930FAFA5013950F_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xA0DE1A0)
#define F930FAFA5013950F_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xA0DE8F0)
#define F930FAFA5013950F_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xA0DE850)
#define F930FAFA5013950F__CTOR_OFFSET UNITYSDK_OFFSET(0xA0DE7F0)

inline static constexpr unsigned int F930FAFA5013950F_TypeDefinitionIndex = 23814;

class F930FAFA5013950F : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	::AF2008D5CF2D06C9* B5B0646F2E3A9FB5; // 0x30
	::System::String* EEA3E2B889B6419D; // 0x38
	::AF2008D5CF2D06C9* B6192D841AD97166; // 0x40
	::miHoYo::HYG::Entities::Entity F31620D915D5EC19; // 0x48
	::miHoYo::HYG::Entities::AttachmentRule F6FAAC928F05BADC; // 0x58
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Entities::Entity F7B871CDEE2C8BBC; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F930FAFA5013950F__CTOR_OFFSET))(this);
	}

	::BCD90F8D9F27B09A AF87AC37FACF65FC()
	{
		return ((::BCD90F8D9F27B09A(*)(::PVOID))((::PBYTE)hIl2Cpp + F930FAFA5013950F_AF87AC37FACF65FC_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F930FAFA5013950F_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F930FAFA5013950F_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F930FAFA5013950F_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + F930FAFA5013950F_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::BCD90F8D9F27B09A B4248C1CD5C23BCB()
	{
		return ((::BCD90F8D9F27B09A(*)(::PVOID))((::PBYTE)hIl2Cpp + F930FAFA5013950F_B4248C1CD5C23BCB_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F930FAFA5013950F_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F930FAFA5013950F_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F930FAFA5013950F_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + F930FAFA5013950F_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F930FAFA5013950F_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + F930FAFA5013950F_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}
};
