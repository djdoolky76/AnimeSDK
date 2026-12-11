#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_2.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T1, typename T2> class HEvent_2; }

#define BFAD7E84E6D5FC4D_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xCCDA8D0)
#define BFAD7E84E6D5FC4D_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xCCD9D20)
#define BFAD7E84E6D5FC4D_A84B52C03F480A2F_OFFSET UNITYSDK_OFFSET(0xCCDA760)
#define BFAD7E84E6D5FC4D_A92934F31F4AD076_OFFSET UNITYSDK_OFFSET(0xCCD9D10)
#define BFAD7E84E6D5FC4D_B177A43719DF53BB_OFFSET UNITYSDK_OFFSET(0xCCD9CC0)
#define BFAD7E84E6D5FC4D_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xCCD9960)
#define BFAD7E84E6D5FC4D_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xCCDA5B0)
#define BFAD7E84E6D5FC4D_B7FC9FEF21894BDE_OFFSET UNITYSDK_OFFSET(0xCCDA7C0)
#define BFAD7E84E6D5FC4D_B9A18B9E6CB12327_OFFSET UNITYSDK_OFFSET(0xCCD94E0)
#define BFAD7E84E6D5FC4D_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xCCDA5E0)
#define BFAD7E84E6D5FC4D_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xCCD9950)
#define BFAD7E84E6D5FC4D_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xCCDA800)
#define BFAD7E84E6D5FC4D_BF4736C0D36BBE05_OFFSET UNITYSDK_OFFSET(0xCCD95D0)
#define BFAD7E84E6D5FC4D_E689371273797693_OFFSET UNITYSDK_OFFSET(0xCCDADF0)
#define BFAD7E84E6D5FC4D_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xCCD9ED0)
#define BFAD7E84E6D5FC4D_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xCCDA8E0)
#define BFAD7E84E6D5FC4D_EFEB913DDBA997F2_OFFSET UNITYSDK_OFFSET(0xCCD97B0)
#define BFAD7E84E6D5FC4D_EFF30A5D3EAD7D7E_OFFSET UNITYSDK_OFFSET(0xCCD9940)
#define BFAD7E84E6D5FC4D_F0B84C2FD99AB2FF_OFFSET UNITYSDK_OFFSET(0xCCDAE00)
#define BFAD7E84E6D5FC4D_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xCCD9B50)
#define BFAD7E84E6D5FC4D_F607CA2CA75A9F00_OFFSET UNITYSDK_OFFSET(0xCCDA7D0)
#define BFAD7E84E6D5FC4D_F9F1D247BDAC2D2A_OFFSET UNITYSDK_OFFSET(0xCCD9740)
#define BFAD7E84E6D5FC4D_FCC7EDD9DDED2B39_OFFSET UNITYSDK_OFFSET(0xCCDADE0)
#define BFAD7E84E6D5FC4D_FEBB76E515EDA7F4_OFFSET UNITYSDK_OFFSET(0xCCD95C0)
#define BFAD7E84E6D5FC4D__CCTOR_OFFSET UNITYSDK_OFFSET(0xCCDA7E0)
#define BFAD7E84E6D5FC4D__CTOR_OFFSET UNITYSDK_OFFSET(0xCCDA770)

inline static constexpr unsigned int BFAD7E84E6D5FC4D_TypeDefinitionIndex = 16003;

class BFAD7E84E6D5FC4D : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BFAD7E84E6D5FC4D_TypeDefinitionIndex)->GetStaticField(0x8E9E, 1);
	}
	::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>* E325926A05D303A1; // 0x30
	::miHoYo::HYG::Events::HEvent_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>* F6C6FFF3137EB707; // 0x38
	::System::UInt64 B7408FF011E63AAA; // 0x40
	::miHoYo::HYG::Entities::Entity B203308FA6272D16; // 0x48
	::System::Boolean EA561A6178254963; // 0x58
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::GameplayTags::GameplayTag EAD462C3450DFF94; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFAD7E84E6D5FC4D__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFAD7E84E6D5FC4D__CCTOR_OFFSET))();
	}

	::System::Void B9A18B9E6CB12327(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::GameplayTags::GameplayTag F929F60CABDB416A, ::System::Int32 FD1EFCC6EE6E7DA1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32))((::PBYTE)hIl2Cpp + BFAD7E84E6D5FC4D_B9A18B9E6CB12327_OFFSET))(this, AF861BD530DB4C30, F929F60CABDB416A, FD1EFCC6EE6E7DA1);
	}

	::System::Boolean FEBB76E515EDA7F4()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BFAD7E84E6D5FC4D_FEBB76E515EDA7F4_OFFSET))(this);
	}

	::System::Void BF4736C0D36BBE05()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFAD7E84E6D5FC4D_BF4736C0D36BBE05_OFFSET))(this);
	}

	::System::Void EFEB913DDBA997F2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFAD7E84E6D5FC4D_EFEB913DDBA997F2_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity EFF30A5D3EAD7D7E()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + BFAD7E84E6D5FC4D_EFF30A5D3EAD7D7E_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BFAD7E84E6D5FC4D_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BFAD7E84E6D5FC4D_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + BFAD7E84E6D5FC4D_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::miHoYo::HYG::Events::HEventSubscriber_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32> B177A43719DF53BB()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + BFAD7E84E6D5FC4D_B177A43719DF53BB_OFFSET))(this);
	}

	::System::Void A92934F31F4AD076(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + BFAD7E84E6D5FC4D_A92934F31F4AD076_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BFAD7E84E6D5FC4D_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + BFAD7E84E6D5FC4D_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + BFAD7E84E6D5FC4D_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFAD7E84E6D5FC4D_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void A84B52C03F480A2F(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + BFAD7E84E6D5FC4D_A84B52C03F480A2F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B7FC9FEF21894BDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFAD7E84E6D5FC4D_B7FC9FEF21894BDE_OFFSET))(this);
	}

	::System::Void F607CA2CA75A9F00(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BFAD7E84E6D5FC4D_F607CA2CA75A9F00_OFFSET))(this, E195662459BB85EA);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BFAD7E84E6D5FC4D_BF237D71814E0515_OFFSET))();
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BFAD7E84E6D5FC4D_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BFAD7E84E6D5FC4D_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag FCC7EDD9DDED2B39()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + BFAD7E84E6D5FC4D_FCC7EDD9DDED2B39_OFFSET))(this);
	}

	::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>* F9F1D247BDAC2D2A()
	{
		return ((::System::Action_3<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFAD7E84E6D5FC4D_F9F1D247BDAC2D2A_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BFAD7E84E6D5FC4D_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0B84C2FD99AB2FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFAD7E84E6D5FC4D_F0B84C2FD99AB2FF_OFFSET))(this);
	}
};
