#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/Retcode.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/BCD90F8D9F27B09A.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class AF2008D5CF2D06C9;
class E92AFA05A10891E3;
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Entities { class PuzzleSpawnContext; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define A6B7C0E3C18A076D_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xB0AC0C0)
#define A6B7C0E3C18A076D_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xB0ABE10)
#define A6B7C0E3C18A076D_A22744040EBB0F4E_OFFSET UNITYSDK_OFFSET(0xB0ABF30)
#define A6B7C0E3C18A076D_A7988A653A6D8D74_OFFSET UNITYSDK_OFFSET(0xB0ABED0)
#define A6B7C0E3C18A076D_AB321856D0AAB631_OFFSET UNITYSDK_OFFSET(0xB0AB550)
#define A6B7C0E3C18A076D_AC1F4037254246D2_OFFSET UNITYSDK_OFFSET(0xB0ABE00)
#define A6B7C0E3C18A076D_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB0AB630)
#define A6B7C0E3C18A076D_B6478E4FD7BC0649_OFFSET UNITYSDK_OFFSET(0xB0ABEC0)
#define A6B7C0E3C18A076D_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xB0AB2D0)
#define A6B7C0E3C18A076D_B9538AE891E5BF7A_OFFSET UNITYSDK_OFFSET(0xB0ABF40)
#define A6B7C0E3C18A076D_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xB0AB730)
#define A6B7C0E3C18A076D_BC0D7BEDA2CBFAE5_OFFSET UNITYSDK_OFFSET(0xB0AC0D0)
#define A6B7C0E3C18A076D_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xB0AB620)
#define A6B7C0E3C18A076D_E2F72CBF5EEA07EB_OFFSET UNITYSDK_OFFSET(0xB0ABD40)
#define A6B7C0E3C18A076D_E689371273797693_OFFSET UNITYSDK_OFFSET(0xB0AC370)
#define A6B7C0E3C18A076D_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xB0AC1B0)
#define A6B7C0E3C18A076D_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xB0AB560)
#define A6B7C0E3C18A076D_EF41B9C9A23E02CA_OFFSET UNITYSDK_OFFSET(0xB0AB6E0)
#define A6B7C0E3C18A076D_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xB0AB300)
#define A6B7C0E3C18A076D__CTOR_OFFSET UNITYSDK_OFFSET(0xB0AC380)

inline static constexpr unsigned int A6B7C0E3C18A076D_TypeDefinitionIndex = 6153;

class A6B7C0E3C18A076D : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	::E92AFA05A10891E3* E48BA6827EBCC971; // 0x30
	::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::Entities::Entity>* B136DD9947800BF1; // 0x38
	::miHoYo::HYG::Entities::PuzzleSpawnContext* A05450C48068A6A9; // 0x40
	::AF2008D5CF2D06C9* B698C5B08AF47F2F; // 0x48
	::miHoYo::HYG::Entities::Entity F92D927EC9D45A07; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6B7C0E3C18A076D__CTOR_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A6B7C0E3C18A076D_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + A6B7C0E3C18A076D_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::miHoYo::HYG::Entities::PuzzleSpawnContext* AB321856D0AAB631()
	{
		return ((::miHoYo::HYG::Entities::PuzzleSpawnContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + A6B7C0E3C18A076D_AB321856D0AAB631_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A6B7C0E3C18A076D_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A6B7C0E3C18A076D_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A6B7C0E3C18A076D_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity> EF41B9C9A23E02CA()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity>(*)(::PVOID))((::PBYTE)hIl2Cpp + A6B7C0E3C18A076D_EF41B9C9A23E02CA_OFFSET))(this);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6B7C0E3C18A076D_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity AC1F4037254246D2()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + A6B7C0E3C18A076D_AC1F4037254246D2_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A6B7C0E3C18A076D_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void B6478E4FD7BC0649(::miHoYo::HYG::Entities::PuzzleSpawnContext* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PuzzleSpawnContext*))((::PBYTE)hIl2Cpp + A6B7C0E3C18A076D_B6478E4FD7BC0649_OFFSET))(this, E195662459BB85EA);
	}

	::BCD90F8D9F27B09A A7988A653A6D8D74()
	{
		return ((::BCD90F8D9F27B09A(*)(::PVOID))((::PBYTE)hIl2Cpp + A6B7C0E3C18A076D_A7988A653A6D8D74_OFFSET))(this);
	}

	::System::Void A22744040EBB0F4E(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A6B7C0E3C18A076D_A22744040EBB0F4E_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B9538AE891E5BF7A(::Proto::Retcode EFF6FE5826549D43)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::Retcode))((::PBYTE)hIl2Cpp + A6B7C0E3C18A076D_B9538AE891E5BF7A_OFFSET))(this, EFF6FE5826549D43);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A6B7C0E3C18A076D_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BC0D7BEDA2CBFAE5(::miHoYo::HYG::Entities::Entity E796B2D5F9F82713)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A6B7C0E3C18A076D_BC0D7BEDA2CBFAE5_OFFSET))(this, E796B2D5F9F82713);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A6B7C0E3C18A076D_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void E2F72CBF5EEA07EB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6B7C0E3C18A076D_E2F72CBF5EEA07EB_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A6B7C0E3C18A076D_E689371273797693_OFFSET))(this, BB578268137759BE);
	}
};
