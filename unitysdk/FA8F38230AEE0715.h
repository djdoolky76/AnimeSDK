#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FC700C2C3EEF7EF3.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define FA8F38230AEE0715_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xC3CBDF0)
#define FA8F38230AEE0715_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xC3CC0C0)
#define FA8F38230AEE0715_A16E975085A4C73E_OFFSET UNITYSDK_OFFSET(0xC3CC230)
#define FA8F38230AEE0715_A65EDADDBAC42B2A_OFFSET UNITYSDK_OFFSET(0xC3CC210)
#define FA8F38230AEE0715_A96C1191A4C15193_OFFSET UNITYSDK_OFFSET(0xC3CBA60)
#define FA8F38230AEE0715_A9FFBADE4EC5C21A_OFFSET UNITYSDK_OFFSET(0xC3CA670)
#define FA8F38230AEE0715_AB130826AA3D784B_OFFSET UNITYSDK_OFFSET(0xC3CAF70)
#define FA8F38230AEE0715_ACD44650E477B450_OFFSET UNITYSDK_OFFSET(0xC3CA8E0)
#define FA8F38230AEE0715_B0E56436B9BC9079_OFFSET UNITYSDK_OFFSET(0xC3CC280)
#define FA8F38230AEE0715_B1843017B01367A6_OFFSET UNITYSDK_OFFSET(0xC3CC090)
#define FA8F38230AEE0715_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC3CBFD0)
#define FA8F38230AEE0715_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xC3CBF50)
#define FA8F38230AEE0715_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xC3CBE30)
#define FA8F38230AEE0715_BCE20FCA696EE9F1_OFFSET UNITYSDK_OFFSET(0xC3CABB0)
#define FA8F38230AEE0715_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xC3CAF60)
#define FA8F38230AEE0715_E1BBDF456DB46871_OFFSET UNITYSDK_OFFSET(0xC3CC0A0)
#define FA8F38230AEE0715_E3B90E8EB77A5D8E_OFFSET UNITYSDK_OFFSET(0xC3CBF80)
#define FA8F38230AEE0715_E520227EEED2D810_OFFSET UNITYSDK_OFFSET(0xC3CC220)
#define FA8F38230AEE0715_E689371273797693_OFFSET UNITYSDK_OFFSET(0xC3CC080)
#define FA8F38230AEE0715_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xC3CA9F0)
#define FA8F38230AEE0715_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xC3CBD30)
#define FA8F38230AEE0715_EB5311D4076419AD_OFFSET UNITYSDK_OFFSET(0xC3CC0B0)
#define FA8F38230AEE0715_EE39BBB70B99D925_OFFSET UNITYSDK_OFFSET(0xC3CBE00)
#define FA8F38230AEE0715_F24BC88F5B738D60_OFFSET UNITYSDK_OFFSET(0xC3CA7D0)
#define FA8F38230AEE0715_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xC3CC170)
#define FA8F38230AEE0715_F7702E1F127C0CE9_OFFSET UNITYSDK_OFFSET(0xC3CA9E0)
#define FA8F38230AEE0715_F7AB769788BA3112_OFFSET UNITYSDK_OFFSET(0xC3CA9D0)
#define FA8F38230AEE0715_F934CDF9EA4CF333_OFFSET UNITYSDK_OFFSET(0xC3CBE20)
#define FA8F38230AEE0715_F9E8E0A10F83970D_OFFSET UNITYSDK_OFFSET(0xC3CBD20)
#define FA8F38230AEE0715_FAF518BE4A87A2BE_OFFSET UNITYSDK_OFFSET(0xC3CBB10)
#define FA8F38230AEE0715_FB81DDB451DD93BD_OFFSET UNITYSDK_OFFSET(0xC3CBF30)
#define FA8F38230AEE0715_FBF582BC1B5B1ADB_OFFSET UNITYSDK_OFFSET(0xC3CBF40)
#define FA8F38230AEE0715__CCTOR_OFFSET UNITYSDK_OFFSET(0xC3CBE10)
#define FA8F38230AEE0715__CTOR_OFFSET UNITYSDK_OFFSET(0xC3CA8F0)

inline static constexpr unsigned int FA8F38230AEE0715_TypeDefinitionIndex = 12691;

class FA8F38230AEE0715 : public ::FC700C2C3EEF7EF3
{
public:
	static ::System::Int32* StaticGet_AD036D52B2C6D16A()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FA8F38230AEE0715_TypeDefinitionIndex)->GetStaticField(0x8854, 1);
	}
	// static const ::System::Single F1F0B7D38D3890D6; // 0x0
	// static const ::System::Single B851692B9C271ED4; // 0x0
	// static const ::System::Int32 E984EA38BB081E2E = 0x5; // 0x0
	// static const ::System::Int32 A2A150604B6DD7D0 = 0xA; // 0x0
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* EF01817431078304; // 0x38
	::miHoYo::HYG::Events::HEvent_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* FE1D3D0D07D94A7C; // 0x40
	::System::Collections::Generic::List_1<::System::UInt64>* A4180A4CCB4EA09A; // 0x48
	::miHoYo::HYG::Events::HEvent_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* A6391BB08B8355F7; // 0x50
	::System::Single A178EF86849778EF; // 0x58
	::System::Single FE86A08CDEBF6F76; // 0x5C
	::System::Single A0A26496B22F2657; // 0x60
	::System::Single BF546021386BDDD1; // 0x64
	::System::Int32 F308B9EADCEED50D; // 0x68
	::System::Boolean EEC55724CA5B035B; // 0x6C
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::Entities::Entity FE57C136049C1280; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA8F38230AEE0715__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FA8F38230AEE0715__CCTOR_OFFSET))();
	}

	::System::Boolean A9FFBADE4EC5C21A(::UnityEngine::Vector3 B23D0B917A677791, ::System::Single BB23778673D87731)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_A9FFBADE4EC5C21A_OFFSET))(this, B23D0B917A677791, BB23778673D87731);
	}

	::System::Void F24BC88F5B738D60(::System::Boolean EDF87CF23BA25DA9)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_F24BC88F5B738D60_OFFSET))(this, EDF87CF23BA25DA9);
	}

	::System::Boolean ACD44650E477B450()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_ACD44650E477B450_OFFSET))(this);
	}

	::System::Single F7AB769788BA3112()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_F7AB769788BA3112_OFFSET))(this);
	}

	::System::Single F7702E1F127C0CE9()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_F7702E1F127C0CE9_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	static ::System::Boolean BCE20FCA696EE9F1(::UnityEngine::Vector3 A1573E3CEB462C40, ::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::Single A7DACAD2B11A98D4)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_BCE20FCA696EE9F1_OFFSET))(A1573E3CEB462C40, F9EF1CDB5AE4F0DF, A7DACAD2B11A98D4);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean AB130826AA3D784B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_AB130826AA3D784B_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity F9E8E0A10F83970D()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_F9E8E0A10F83970D_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void EE39BBB70B99D925(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_EE39BBB70B99D925_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F934CDF9EA4CF333(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_F934CDF9EA4CF333_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Single FB81DDB451DD93BD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_FB81DDB451DD93BD_OFFSET))(this);
	}

	::System::Void FBF582BC1B5B1ADB(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_FBF582BC1B5B1ADB_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*> E3B90E8EB77A5D8E()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>(*)(::PVOID))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_E3B90E8EB77A5D8E_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	static ::System::Boolean A96C1191A4C15193(::miHoYo::HYG::MapCellType A24B5A331BCBBE2B)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::MapCellType))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_A96C1191A4C15193_OFFSET))(A24B5A331BCBBE2B);
	}

	static ::System::Boolean FAF518BE4A87A2BE(::UnityEngine::Vector3 B23D0B917A677791, ::System::Single B09E205867C3377F)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_FAF518BE4A87A2BE_OFFSET))(B23D0B917A677791, B09E205867C3377F);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Single B1843017B01367A6()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_B1843017B01367A6_OFFSET))(this);
	}

	::System::Void E1BBDF456DB46871(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_E1BBDF456DB46871_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void EB5311D4076419AD(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_EB5311D4076419AD_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Int32 A65EDADDBAC42B2A()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_A65EDADDBAC42B2A_OFFSET))(this);
	}

	::System::Void E520227EEED2D810(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_E520227EEED2D810_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*> A16E975085A4C73E()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>(*)(::PVOID))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_A16E975085A4C73E_OFFSET))(this);
	}

	::System::Void B0E56436B9BC9079(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + FA8F38230AEE0715_B0E56436B9BC9079_OFFSET))(this, E195662459BB85EA);
	}
};
