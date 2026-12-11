#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class B8166F122BC9013E;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }

#define BF33B22A0FB170E9_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xBB7EF00)
#define BF33B22A0FB170E9_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xBB7EF20)
#define BF33B22A0FB170E9_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xBB7EC10)
#define BF33B22A0FB170E9_B274DA477FFB9B6C_OFFSET UNITYSDK_OFFSET(0xBB81160)
#define BF33B22A0FB170E9_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xBB7E6B0)
#define BF33B22A0FB170E9_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xBB7F370)
#define BF33B22A0FB170E9_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xBB7F720)
#define BF33B22A0FB170E9_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xBB7EC40)
#define BF33B22A0FB170E9_E1DD242D704BEFA1_OFFSET UNITYSDK_OFFSET(0xBB7F2C0)
#define BF33B22A0FB170E9_E28998DA364D57DB_OFFSET UNITYSDK_OFFSET(0xBB81200)
#define BF33B22A0FB170E9_E689371273797693_OFFSET UNITYSDK_OFFSET(0xBB7F710)
#define BF33B22A0FB170E9_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xBB7F730)
#define BF33B22A0FB170E9_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xBB804D0)
#define BF33B22A0FB170E9_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xBB7F2D0)
#define BF33B22A0FB170E9_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xBB7F1E0)
#define BF33B22A0FB170E9_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xBB7F3A0)
#define BF33B22A0FB170E9_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xBB7EF10)
#define BF33B22A0FB170E9_FE1BF9C2D5CD035B_OFFSET UNITYSDK_OFFSET(0xBB7EB70)
#define BF33B22A0FB170E9__CCTOR_OFFSET UNITYSDK_OFFSET(0xBB7EC20)
#define BF33B22A0FB170E9__CTOR_OFFSET UNITYSDK_OFFSET(0xBB7F560)

inline static constexpr unsigned int BF33B22A0FB170E9_TypeDefinitionIndex = 10098;

class BF33B22A0FB170E9 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BF33B22A0FB170E9_TypeDefinitionIndex)->GetStaticField(0x82D0, 1);
	}
	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTasks::GameplayTask*>* E367E233B80FA33C; // 0x58
	::System::Collections::Generic::List_1<::B8166F122BC9013E*>* BDDE61301CB0189E; // 0x60
	::miHoYo::HYG::GameplayTasks::GameplayTask* A9775A4FAA6F08B4; // 0x68
	::miHoYo::HYG::GameplayTags::GameplayTag B0F49E7EEEAAAC8A; // 0x70
	::System::Int32 FEE7496F9357A5B7; // 0x74
	::System::UInt32 E628317E7703082C; // 0x78
	::UnityEngine::Vector3 F970C8C0B649BD2F; // 0x7C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BF33B22A0FB170E9__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF33B22A0FB170E9__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF33B22A0FB170E9_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF33B22A0FB170E9_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF33B22A0FB170E9_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF33B22A0FB170E9_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF33B22A0FB170E9_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void F2C50CDCC4F7DA5B(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BF33B22A0FB170E9_F2C50CDCC4F7DA5B_OFFSET))(this, E137857F053F828C);
	}

	::System::Void E1DD242D704BEFA1(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BF33B22A0FB170E9_E1DD242D704BEFA1_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF33B22A0FB170E9_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + BF33B22A0FB170E9_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF33B22A0FB170E9_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF33B22A0FB170E9_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF33B22A0FB170E9_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + BF33B22A0FB170E9_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF33B22A0FB170E9_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void FE1BF9C2D5CD035B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF33B22A0FB170E9_FE1BF9C2D5CD035B_OFFSET))(this);
	}

	::System::Void B274DA477FFB9B6C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF33B22A0FB170E9_B274DA477FFB9B6C_OFFSET))(this);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BF33B22A0FB170E9_BF237D71814E0515_OFFSET))();
	}

	::System::Int32 E28998DA364D57DB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BF33B22A0FB170E9_E28998DA364D57DB_OFFSET))(this);
	}
};
