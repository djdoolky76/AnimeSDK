#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FC700C2C3EEF7EF3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System::Collections { class IEnumerator; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define B5887670721FA8AC_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xAE33100)
#define B5887670721FA8AC_A0D8B2382DED43F2_OFFSET UNITYSDK_OFFSET(0xAE330B0)
#define B5887670721FA8AC_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xAE32DF0)
#define B5887670721FA8AC_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xAE333E0)
#define B5887670721FA8AC_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xAE32DC0)
#define B5887670721FA8AC_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xAE32EA0)
#define B5887670721FA8AC_BE35C9DD1E5D5F84_OFFSET UNITYSDK_OFFSET(0xAE32D30)
#define B5887670721FA8AC_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xAE33120)
#define B5887670721FA8AC_E3C55C2247C93651_OFFSET UNITYSDK_OFFSET(0xAE33580)
#define B5887670721FA8AC_E689371273797693_OFFSET UNITYSDK_OFFSET(0xAE33110)
#define B5887670721FA8AC_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xAE32AB0)
#define B5887670721FA8AC_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xAE32C70)
#define B5887670721FA8AC_EB30E37B511DD333_OFFSET UNITYSDK_OFFSET(0xAE32D40)
#define B5887670721FA8AC_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xAE33130)
#define B5887670721FA8AC_F607CA2CA75A9F00_OFFSET UNITYSDK_OFFSET(0xAE32DB0)
#define B5887670721FA8AC_F72020C5E8959EDD_OFFSET UNITYSDK_OFFSET(0xAE33490)
#define B5887670721FA8AC_FEBB76E515EDA7F4_OFFSET UNITYSDK_OFFSET(0xAE330A0)
#define B5887670721FA8AC__CTOR_OFFSET UNITYSDK_OFFSET(0xAE32D50)

inline static constexpr unsigned int B5887670721FA8AC_TypeDefinitionIndex = 5382;

class B5887670721FA8AC : public ::FC700C2C3EEF7EF3
{
public:
	::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::Entities::Entity>* BBBE4D08487F9D87; // 0x38
	::System::Int32 B3787C4C7BD04846; // 0x40
	::System::Boolean EA561A6178254963; // 0x44
	::System::Byte _padding0[0x3];
	::System::Single B4CA2516674BA2D2; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B5887670721FA8AC__CTOR_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B5887670721FA8AC_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B5887670721FA8AC_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void BE35C9DD1E5D5F84(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + B5887670721FA8AC_BE35C9DD1E5D5F84_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single EB30E37B511DD333()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + B5887670721FA8AC_EB30E37B511DD333_OFFSET))(this);
	}

	::System::Void F607CA2CA75A9F00(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B5887670721FA8AC_F607CA2CA75A9F00_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B5887670721FA8AC_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B5887670721FA8AC_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B5887670721FA8AC_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Boolean FEBB76E515EDA7F4()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B5887670721FA8AC_FEBB76E515EDA7F4_OFFSET))(this);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity> A0D8B2382DED43F2()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity>(*)(::PVOID))((::PBYTE)hIl2Cpp + B5887670721FA8AC_A0D8B2382DED43F2_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B5887670721FA8AC_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B5887670721FA8AC_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B5887670721FA8AC_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + B5887670721FA8AC_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B5887670721FA8AC_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Collections::IEnumerator* F72020C5E8959EDD()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + B5887670721FA8AC_F72020C5E8959EDD_OFFSET))(this);
	}

	::System::Void E3C55C2247C93651(::System::Boolean A22745965382A559)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B5887670721FA8AC_E3C55C2247C93651_OFFSET))(this, A22745965382A559);
	}
};
