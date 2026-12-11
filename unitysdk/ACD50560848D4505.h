#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }

#define ACD50560848D4505_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0xCF6D160)
#define ACD50560848D4505_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xCF6D050)
#define ACD50560848D4505_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0xCF6CDE0)
#define ACD50560848D4505_E34718C81C71749A_OFFSET UNITYSDK_OFFSET(0xCF6CF10)
#define ACD50560848D4505_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xCF6CFB0)
#define ACD50560848D4505_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0xCF6CE00)
#define ACD50560848D4505_F5919481E8BA8C5E_OFFSET UNITYSDK_OFFSET(0xCF6CDF0)
#define ACD50560848D4505__CTOR_OFFSET UNITYSDK_OFFSET(0xCF6CCB0)

inline static constexpr unsigned int ACD50560848D4505_TypeDefinitionIndex = 16949;

class ACD50560848D4505 : public ::miHoYo::HYG::BaseModule
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt64>* E34A7B091FFB3788; // 0x10
	::UnityEngine::Material* E49C353E857A51A4; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::UnityEngine::Color>* EBB6135B447CC7C8; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::UnityEngine::GameObject*>* FA6EA3AA88FEC31A; // 0x28
	::UnityEngine::Material* E048DAA5A329145A; // 0x30
	::UnityEngine::Color BAC082008D34F076; // 0x38
	::System::UInt32 AD294BAAF8517990; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACD50560848D4505__CTOR_OFFSET))(this);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACD50560848D4505_E174CFD1411E0310_OFFSET))(this);
	}

	::System::Void F5919481E8BA8C5E(::System::Int32 BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ACD50560848D4505_F5919481E8BA8C5E_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ACD50560848D4505_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Void E34718C81C71749A(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ACD50560848D4505_E34718C81C71749A_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACD50560848D4505_E84542482F940AEF_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACD50560848D4505_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACD50560848D4505_B3F5649F905807A0_OFFSET))(this);
	}
};
