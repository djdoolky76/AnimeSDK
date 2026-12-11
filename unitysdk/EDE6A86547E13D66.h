#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/FrameSequencerAnimationState.h"
#include "unitysdk/BCD90F8D9F27B09A.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class AF2008D5CF2D06C9;
namespace miHoYo::HYG { class RepSerializeContext; }

#define EDE6A86547E13D66_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xD11F080)
#define EDE6A86547E13D66_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xD11F0B0)
#define EDE6A86547E13D66_A72A28E58B8D5A6F_OFFSET UNITYSDK_OFFSET(0xD11F470)
#define EDE6A86547E13D66_A7978810EC8A4970_OFFSET UNITYSDK_OFFSET(0xD11F5E0)
#define EDE6A86547E13D66_A82571723D1E20A2_OFFSET UNITYSDK_OFFSET(0xD11F0A0)
#define EDE6A86547E13D66_B07322D424DBF12C_OFFSET UNITYSDK_OFFSET(0xD11F460)
#define EDE6A86547E13D66_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xD1200E0)
#define EDE6A86547E13D66_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xD11F240)
#define EDE6A86547E13D66_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xD11FD80)
#define EDE6A86547E13D66_BB4A9DA58EE92D21_OFFSET UNITYSDK_OFFSET(0xD11FCD0)
#define EDE6A86547E13D66_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xD1200D0)
#define EDE6A86547E13D66_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xD11F290)
#define EDE6A86547E13D66_E689371273797693_OFFSET UNITYSDK_OFFSET(0xD1202A0)
#define EDE6A86547E13D66_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xD11F740)
#define EDE6A86547E13D66_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xD1202B0)
#define EDE6A86547E13D66_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xD11FCE0)
#define EDE6A86547E13D66_F8B64B50F93EB17C_OFFSET UNITYSDK_OFFSET(0xD11F090)
#define EDE6A86547E13D66_FFE0AD6A6BC6894D_OFFSET UNITYSDK_OFFSET(0xD11F520)
#define EDE6A86547E13D66__CCTOR_OFFSET UNITYSDK_OFFSET(0xD11F270)
#define EDE6A86547E13D66__CTOR_OFFSET UNITYSDK_OFFSET(0xD11F4D0)

inline static constexpr unsigned int EDE6A86547E13D66_TypeDefinitionIndex = 17354;

class EDE6A86547E13D66 : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EDE6A86547E13D66_TypeDefinitionIndex)->GetStaticField(0x91E9, 1);
	}
	::AF2008D5CF2D06C9* AB0166D5EB303C71; // 0x30
	::miHoYo::HYG::Entities::Entity FBECDC88AA5DFB3A; // 0x38
	::System::UInt64 F572F2256AEBD16C; // 0x48
	::miHoYo::HYG::FrameSequencerAnimationState F4E1010F94377D60; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EDE6A86547E13D66__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDE6A86547E13D66__CTOR_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EDE6A86547E13D66_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::Entities::Entity F8B64B50F93EB17C()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + EDE6A86547E13D66_F8B64B50F93EB17C_OFFSET))(this);
	}

	::System::Void A82571723D1E20A2(::miHoYo::HYG::FrameSequencerAnimationState E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FrameSequencerAnimationState))((::PBYTE)hIl2Cpp + EDE6A86547E13D66_A82571723D1E20A2_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EDE6A86547E13D66_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + EDE6A86547E13D66_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::miHoYo::HYG::FrameSequencerAnimationState B07322D424DBF12C()
	{
		return ((::miHoYo::HYG::FrameSequencerAnimationState(*)(::PVOID))((::PBYTE)hIl2Cpp + EDE6A86547E13D66_B07322D424DBF12C_OFFSET))(this);
	}

	::BCD90F8D9F27B09A A72A28E58B8D5A6F()
	{
		return ((::BCD90F8D9F27B09A(*)(::PVOID))((::PBYTE)hIl2Cpp + EDE6A86547E13D66_A72A28E58B8D5A6F_OFFSET))(this);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + EDE6A86547E13D66_BF237D71814E0515_OFFSET))();
	}

	::System::Void FFE0AD6A6BC6894D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDE6A86547E13D66_FFE0AD6A6BC6894D_OFFSET))(this);
	}

	::System::Void A7978810EC8A4970()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDE6A86547E13D66_A7978810EC8A4970_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + EDE6A86547E13D66_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void BB4A9DA58EE92D21(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + EDE6A86547E13D66_BB4A9DA58EE92D21_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + EDE6A86547E13D66_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDE6A86547E13D66_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EDE6A86547E13D66_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EDE6A86547E13D66_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EDE6A86547E13D66_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EDE6A86547E13D66_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}
};
