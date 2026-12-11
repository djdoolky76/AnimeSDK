#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"
#include "unitysdk/BCD90F8D9F27B09A.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class AF2008D5CF2D06C9;
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Entities { class EntitySpawningInfo; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define ED0A72BADA912082_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xB141870)
#define ED0A72BADA912082_A11DAFA8EFF67FC0_OFFSET UNITYSDK_OFFSET(0xB141770)
#define ED0A72BADA912082_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xB141FC0)
#define ED0A72BADA912082_A224285C978C376E_OFFSET UNITYSDK_OFFSET(0xB141E60)
#define ED0A72BADA912082_A7B3A4D8D248CB54_OFFSET UNITYSDK_OFFSET(0xB141890)
#define ED0A72BADA912082_AAB2F0FC806C2AEA_OFFSET UNITYSDK_OFFSET(0xB1416D0)
#define ED0A72BADA912082_AD73D0F40E086141_OFFSET UNITYSDK_OFFSET(0xB140900)
#define ED0A72BADA912082_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB141C40)
#define ED0A72BADA912082_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xB141740)
#define ED0A72BADA912082_B6F12C39EEC809D0_OFFSET UNITYSDK_OFFSET(0xB141210)
#define ED0A72BADA912082_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xB1419A0)
#define ED0A72BADA912082_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xB141880)
#define ED0A72BADA912082_E12A9BDC0666B202_OFFSET UNITYSDK_OFFSET(0xB141840)
#define ED0A72BADA912082_E2A76D036A1A2AD7_OFFSET UNITYSDK_OFFSET(0xB1421E0)
#define ED0A72BADA912082_E689371273797693_OFFSET UNITYSDK_OFFSET(0xB141730)
#define ED0A72BADA912082_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xB140B30)
#define ED0A72BADA912082_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xB141230)
#define ED0A72BADA912082_EBA7536C466335FA_OFFSET UNITYSDK_OFFSET(0xB141950)
#define ED0A72BADA912082_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xB141F20)
#define ED0A72BADA912082_FB16B6FA2BFAE355_OFFSET UNITYSDK_OFFSET(0xB1421D0)
#define ED0A72BADA912082_FDB7515D86CC6D90_OFFSET UNITYSDK_OFFSET(0xB141850)
#define ED0A72BADA912082__CTOR_OFFSET UNITYSDK_OFFSET(0xB141900)

inline static constexpr unsigned int ED0A72BADA912082_TypeDefinitionIndex = 6460;

class ED0A72BADA912082 : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	::AF2008D5CF2D06C9* F9FF07DA0298E61B; // 0x30
	::miHoYo::HYG::Entities::EntitySpawningInfo* B0C62E8F6B1FF17D; // 0x38
	::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::Entities::Entity>* BBB8E5ED77D067AF; // 0x40
	::System::Action_1<::miHoYo::HYG::Entities::Entity>* F1217F02F6357250; // 0x48
	::miHoYo::HYG::HTransform BFC6D780F3A04D69; // 0x50
	::System::UInt64 BB68374387E667D3; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED0A72BADA912082__CTOR_OFFSET))(this);
	}

	::System::Void AD73D0F40E086141(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + ED0A72BADA912082_AD73D0F40E086141_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + ED0A72BADA912082_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::miHoYo::HYG::HTransform B6F12C39EEC809D0()
	{
		return ((::miHoYo::HYG::HTransform(*)(::PVOID))((::PBYTE)hIl2Cpp + ED0A72BADA912082_B6F12C39EEC809D0_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ED0A72BADA912082_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::BCD90F8D9F27B09A AAB2F0FC806C2AEA()
	{
		return ((::BCD90F8D9F27B09A(*)(::PVOID))((::PBYTE)hIl2Cpp + ED0A72BADA912082_AAB2F0FC806C2AEA_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ED0A72BADA912082_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + ED0A72BADA912082_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void A11DAFA8EFF67FC0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED0A72BADA912082_A11DAFA8EFF67FC0_OFFSET))(this);
	}

	::System::Void E12A9BDC0666B202(::miHoYo::HYG::Entities::EntitySpawningInfo* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntitySpawningInfo*))((::PBYTE)hIl2Cpp + ED0A72BADA912082_E12A9BDC0666B202_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void FDB7515D86CC6D90(::miHoYo::HYG::HTransform E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HTransform))((::PBYTE)hIl2Cpp + ED0A72BADA912082_FDB7515D86CC6D90_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ED0A72BADA912082_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ED0A72BADA912082_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Action_1<::miHoYo::HYG::Entities::Entity>* A7B3A4D8D248CB54()
	{
		return ((::System::Action_1<::miHoYo::HYG::Entities::Entity>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ED0A72BADA912082_A7B3A4D8D248CB54_OFFSET))(this);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity> EBA7536C466335FA()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity>(*)(::PVOID))((::PBYTE)hIl2Cpp + ED0A72BADA912082_EBA7536C466335FA_OFFSET))(this);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED0A72BADA912082_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ED0A72BADA912082_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A224285C978C376E(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + ED0A72BADA912082_A224285C978C376E_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + ED0A72BADA912082_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ED0A72BADA912082_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void FB16B6FA2BFAE355()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED0A72BADA912082_FB16B6FA2BFAE355_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::EntitySpawningInfo* E2A76D036A1A2AD7()
	{
		return ((::miHoYo::HYG::Entities::EntitySpawningInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + ED0A72BADA912082_E2A76D036A1A2AD7_OFFSET))(this);
	}
};
