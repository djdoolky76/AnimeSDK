#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CellRect.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/PlaneSrcType.h"
#include "unitysdk/AB6187DF04364891.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_2.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T1, typename T2> class HEvent_2; }

#define ADC60F36635FEE6E_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xB212C30)
#define ADC60F36635FEE6E_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xB212A40)
#define ADC60F36635FEE6E_A2A06F518E3A551A_OFFSET UNITYSDK_OFFSET(0xB2119D0)
#define ADC60F36635FEE6E_AB3D9806AAD1D1A8_OFFSET UNITYSDK_OFFSET(0xB211100)
#define ADC60F36635FEE6E_ABA5C06AF70B0945_OFFSET UNITYSDK_OFFSET(0xB212090)
#define ADC60F36635FEE6E_B0E388F6A3EBF8B8_OFFSET UNITYSDK_OFFSET(0xB210010)
#define ADC60F36635FEE6E_B408EAFFB957315C_OFFSET UNITYSDK_OFFSET(0xB212E00)
#define ADC60F36635FEE6E_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB212F50)
#define ADC60F36635FEE6E_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xB212DD0)
#define ADC60F36635FEE6E_B7F4683E0CBE7E6B_OFFSET UNITYSDK_OFFSET(0xB210000)
#define ADC60F36635FEE6E_B7FC9FEF21894BDE_OFFSET UNITYSDK_OFFSET(0xB212A30)
#define ADC60F36635FEE6E_BA566EFDC8AD5B57_OFFSET UNITYSDK_OFFSET(0xB210F00)
#define ADC60F36635FEE6E_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xB212C50)
#define ADC60F36635FEE6E_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xB2110F0)
#define ADC60F36635FEE6E_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xB210020)
#define ADC60F36635FEE6E_BF4736C0D36BBE05_OFFSET UNITYSDK_OFFSET(0xB212EA0)
#define ADC60F36635FEE6E_E689371273797693_OFFSET UNITYSDK_OFFSET(0xB212C20)
#define ADC60F36635FEE6E_E85148A4EC6ACAE7_OFFSET UNITYSDK_OFFSET(0xB20FF90)
#define ADC60F36635FEE6E_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xB210520)
#define ADC60F36635FEE6E_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xB212390)
#define ADC60F36635FEE6E_EAAAD60880D1EF6B_OFFSET UNITYSDK_OFFSET(0xB2103E0)
#define ADC60F36635FEE6E_EC7DE8375AA3C3D2_OFFSET UNITYSDK_OFFSET(0xB210DD0)
#define ADC60F36635FEE6E_EF9AF1B96AE0BD17_OFFSET UNITYSDK_OFFSET(0xB211220)
#define ADC60F36635FEE6E_EFEB913DDBA997F2_OFFSET UNITYSDK_OFFSET(0xB212220)
#define ADC60F36635FEE6E_F0B84C2FD99AB2FF_OFFSET UNITYSDK_OFFSET(0xB212C10)
#define ADC60F36635FEE6E_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xB210DE0)
#define ADC60F36635FEE6E_F607CA2CA75A9F00_OFFSET UNITYSDK_OFFSET(0xB212E90)
#define ADC60F36635FEE6E_F71CB48B860EFC63_OFFSET UNITYSDK_OFFSET(0xB210DC0)
#define ADC60F36635FEE6E_F80AA742B2430973_OFFSET UNITYSDK_OFFSET(0xB212DC0)
#define ADC60F36635FEE6E_F817189F8D1C1DFB_OFFSET UNITYSDK_OFFSET(0xB212C40)
#define ADC60F36635FEE6E_F917B8AB65A172A3_OFFSET UNITYSDK_OFFSET(0xB211B70)
#define ADC60F36635FEE6E_F9ABD367B785154A_OFFSET UNITYSDK_OFFSET(0xB210450)
#define ADC60F36635FEE6E_FA825968CC326F78_OFFSET UNITYSDK_OFFSET(0xB2101F0)
#define ADC60F36635FEE6E_FEBB76E515EDA7F4_OFFSET UNITYSDK_OFFSET(0xB212210)
#define ADC60F36635FEE6E__CCTOR_OFFSET UNITYSDK_OFFSET(0xB212E70)
#define ADC60F36635FEE6E__CTOR_OFFSET UNITYSDK_OFFSET(0xB211170)

inline static constexpr unsigned int ADC60F36635FEE6E_TypeDefinitionIndex = 6700;

class ADC60F36635FEE6E : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ADC60F36635FEE6E_TypeDefinitionIndex)->GetStaticField(0x7C91, 1);
	}
	::miHoYo::HYG::Events::HEvent_2<::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector2Int>* ABEE5084DD21D146; // 0x30
	::miHoYo::HYG::Events::HEvent_2<::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector2Int>* ED1CA40B2E6D4329; // 0x38
	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* B56839ADF5FD8A03; // 0x40
	::miHoYo::HYG::Events::HEvent_2<::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector2Int>* AED723972FF22BB3; // 0x48
	::System::Collections::Generic::List_1<::System::UInt64>* F02313E8213B1DCC; // 0x50
	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F92E702E87830298; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::UnityEngine::Vector2Int>* AA57038A39E4D6EC; // 0x60
	::System::Boolean BFFECAFF4F2AB119; // 0x68
	::miHoYo::HYG::PlaneSrcType E11FAE662726E736; // 0x69
	::System::Boolean EA561A6178254963; // 0x6A
	::System::Byte _padding0[0x1];
	::System::UInt32 F118D2A3F6653880; // 0x6C
	::UnityEngine::Vector2Int B9399807DEF0C176; // 0x70
	::UnityEngine::Vector2Int A332D571703AA69F; // 0x78
	::System::UInt64 BF908ED14BB39DAA; // 0x80
	::CellRect F76B9BE61B9628DD; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ADC60F36635FEE6E__CCTOR_OFFSET))();
	}

	::miHoYo::HYG::Events::HEventSubscriber_2<::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector2Int> E85148A4EC6ACAE7()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_2<::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector2Int>(*)(::PVOID))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_E85148A4EC6ACAE7_OFFSET))(this);
	}

	::System::Void B7F4683E0CBE7E6B(::UnityEngine::Vector2Int E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_B7F4683E0CBE7E6B_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B0E388F6A3EBF8B8(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_B0E388F6A3EBF8B8_OFFSET))(this, E195662459BB85EA);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_BF237D71814E0515_OFFSET))();
	}

	::System::Void FA825968CC326F78()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_FA825968CC326F78_OFFSET))(this);
	}

	::System::Boolean F9ABD367B785154A(::AB6187DF04364891& AB86B43DFE29D347)
	{
		return ((::System::Boolean(*)(::PVOID, ::AB6187DF04364891&))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_F9ABD367B785154A_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::UnityEngine::Vector2Int F71CB48B860EFC63()
	{
		return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_F71CB48B860EFC63_OFFSET))(this);
	}

	::System::Void EC7DE8375AA3C3D2(::UnityEngine::Vector2Int E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_EC7DE8375AA3C3D2_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::miHoYo::HYG::Events::HEventSubscriber_2<::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector2Int> AB3D9806AAD1D1A8()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_2<::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector2Int>(*)(::PVOID))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_AB3D9806AAD1D1A8_OFFSET))(this);
	}

	::System::Void EF9AF1B96AE0BD17(::miHoYo::HYG::GameplayTags::GameplayTag E9AF42A331F4B8B1, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_EF9AF1B96AE0BD17_OFFSET))(this, E9AF42A331F4B8B1, AB86B43DFE29D347);
	}

	::System::Boolean FEBB76E515EDA7F4()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_FEBB76E515EDA7F4_OFFSET))(this);
	}

	::System::Void EFEB913DDBA997F2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_EFEB913DDBA997F2_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void B7FC9FEF21894BDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_B7FC9FEF21894BDE_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void F0B84C2FD99AB2FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_F0B84C2FD99AB2FF_OFFSET))(this);
	}

	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* EAAAD60880D1EF6B()
	{
		return ((::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_EAAAD60880D1EF6B_OFFSET))(this);
	}

	::System::Boolean A2A06F518E3A551A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_A2A06F518E3A551A_OFFSET))(this);
	}

	::System::Boolean ABA5C06AF70B0945(::miHoYo::HYG::Entities::Entity A89CA72C870E3783)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_ABA5C06AF70B0945_OFFSET))(this, A89CA72C870E3783);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::UnityEngine::Vector2Int F817189F8D1C1DFB()
	{
		return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_F817189F8D1C1DFB_OFFSET))(this);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F80AA742B2430973()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_F80AA742B2430973_OFFSET))(this);
	}

	::System::Void F917B8AB65A172A3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_F917B8AB65A172A3_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::miHoYo::HYG::Events::HEventSubscriber_2<::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector2Int> B408EAFFB957315C()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_2<::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector2Int>(*)(::PVOID))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_B408EAFFB957315C_OFFSET))(this);
	}

	::System::Void BA566EFDC8AD5B57()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_BA566EFDC8AD5B57_OFFSET))(this);
	}

	::System::Void F607CA2CA75A9F00(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_F607CA2CA75A9F00_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BF4736C0D36BBE05()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_BF4736C0D36BBE05_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ADC60F36635FEE6E_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}
};
