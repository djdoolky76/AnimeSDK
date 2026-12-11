#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTask.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/BCD90F8D9F27B09A.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class AF2008D5CF2D06C9;
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define A6ED1109BEA854C3_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xB22B8D0)
#define A6ED1109BEA854C3_A0F7768611559603_OFFSET UNITYSDK_OFFSET(0xB22D240)
#define A6ED1109BEA854C3_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xB22B8F0)
#define A6ED1109BEA854C3_A3E007C59BA5C182_OFFSET UNITYSDK_OFFSET(0xB22BA60)
#define A6ED1109BEA854C3_A5EAEEEC680FE250_OFFSET UNITYSDK_OFFSET(0xB22D4C0)
#define A6ED1109BEA854C3_A72A28E58B8D5A6F_OFFSET UNITYSDK_OFFSET(0xB22CA30)
#define A6ED1109BEA854C3_AA96E3FA69F6A927_OFFSET UNITYSDK_OFFSET(0xB22C770)
#define A6ED1109BEA854C3_AF4CDAC7878876F3_OFFSET UNITYSDK_OFFSET(0xB22D550)
#define A6ED1109BEA854C3_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB22BD30)
#define A6ED1109BEA854C3_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xB22D520)
#define A6ED1109BEA854C3_B8FE5AA8097A5173_OFFSET UNITYSDK_OFFSET(0xB22CC60)
#define A6ED1109BEA854C3_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xB22C5A0)
#define A6ED1109BEA854C3_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xB22CA90)
#define A6ED1109BEA854C3_E689371273797693_OFFSET UNITYSDK_OFFSET(0xB22B8E0)
#define A6ED1109BEA854C3_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xB22CAA0)
#define A6ED1109BEA854C3_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xB22B9A0)
#define A6ED1109BEA854C3_EC4BD24E9EA7FC01_OFFSET UNITYSDK_OFFSET(0xB22D190)
#define A6ED1109BEA854C3_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xB22C820)
#define A6ED1109BEA854C3_FA026717764D94F9_OFFSET UNITYSDK_OFFSET(0xB22BC80)
#define A6ED1109BEA854C3_FA2BD0203537BEAF_OFFSET UNITYSDK_OFFSET(0xB22BDE0)
#define A6ED1109BEA854C3__CTOR_OFFSET UNITYSDK_OFFSET(0xB22C380)

inline static constexpr unsigned int A6ED1109BEA854C3_TypeDefinitionIndex = 6747;

class A6ED1109BEA854C3 : public ::miHoYo::HYG::GameplayTasks::GameplayTask
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* B23241C097F69250; // 0x30
	::AF2008D5CF2D06C9* AB0166D5EB303C71; // 0x38
	::AF2008D5CF2D06C9* FC37356BD5A59F2B; // 0x40
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* F19B59174BC94AB1; // 0x48
	::System::String* AC8EF1E69DF180E7; // 0x50
	::System::String* E7C61633F9616424; // 0x58
	::System::Collections::Generic::List_1<::UnityEngine::MeshRenderer*>* BE1C57EAADA7CD1E; // 0x60
	::System::Boolean F7E8F7F87E46734A; // 0x68
	::System::Boolean EE960DAE463ECF4A; // 0x69
	::System::Byte _padding0[0x2];
	::System::Single FE6C45735818FAF9; // 0x6C
	::System::Int32 B75D06F203457100; // 0x70
	::System::Byte _padding1[0x4];
	::miHoYo::HYG::Entities::Entity A9EB0E1F6B0613AC; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6ED1109BEA854C3__CTOR_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A6ED1109BEA854C3_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A6ED1109BEA854C3_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A6ED1109BEA854C3_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A6ED1109BEA854C3_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void A3E007C59BA5C182()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6ED1109BEA854C3_A3E007C59BA5C182_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A6ED1109BEA854C3_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void FA2BD0203537BEAF(::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::String* AC8EF1E69DF180E7, ::System::String* E7C61633F9616424)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + A6ED1109BEA854C3_FA2BD0203537BEAF_OFFSET))(this, EF161BAA3C9EB0E2, AC8EF1E69DF180E7, E7C61633F9616424);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6ED1109BEA854C3_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Int32 AA96E3FA69F6A927()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A6ED1109BEA854C3_AA96E3FA69F6A927_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + A6ED1109BEA854C3_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::BCD90F8D9F27B09A A72A28E58B8D5A6F()
	{
		return ((::BCD90F8D9F27B09A(*)(::PVOID))((::PBYTE)hIl2Cpp + A6ED1109BEA854C3_A72A28E58B8D5A6F_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A6ED1109BEA854C3_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A6ED1109BEA854C3_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void B8FE5AA8097A5173(::System::Boolean E0A452F8CC55D449)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A6ED1109BEA854C3_B8FE5AA8097A5173_OFFSET))(this, E0A452F8CC55D449);
	}

	::System::Collections::IEnumerator* FA026717764D94F9()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + A6ED1109BEA854C3_FA026717764D94F9_OFFSET))(this);
	}

	::System::Int32 EC4BD24E9EA7FC01()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A6ED1109BEA854C3_EC4BD24E9EA7FC01_OFFSET))(this);
	}

	::System::Void A0F7768611559603(::UnityEngine::Transform* A806677D39E62F3C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + A6ED1109BEA854C3_A0F7768611559603_OFFSET))(this, A806677D39E62F3C);
	}

	::BCD90F8D9F27B09A A5EAEEEC680FE250()
	{
		return ((::BCD90F8D9F27B09A(*)(::PVOID))((::PBYTE)hIl2Cpp + A6ED1109BEA854C3_A5EAEEEC680FE250_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A6ED1109BEA854C3_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Int32 AF4CDAC7878876F3()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A6ED1109BEA854C3_AF4CDAC7878876F3_OFFSET))(this);
	}
};
