#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/DependencyType.h"
#include "unitysdk/EB0FB6A2F53B3445.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IComparer_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define A30720954A5FE3AE_E77F7E3B971F6514_A2A07009606FEC3C_OFFSET UNITYSDK_OFFSET(0xB89A7D0)
#define A30720954A5FE3AE_E77F7E3B971F6514_A7CCEF9B5DFE9DCC_OFFSET UNITYSDK_OFFSET(0xB898900)
#define A30720954A5FE3AE_E77F7E3B971F6514_ABA3312E78074ED9_OFFSET UNITYSDK_OFFSET(0xB8986C0)
#define A30720954A5FE3AE_E77F7E3B971F6514_B31D9F11CDA7A5FB_OFFSET UNITYSDK_OFFSET(0xB898C10)
#define A30720954A5FE3AE_E77F7E3B971F6514_E46B1A7D02FE1538_OFFSET UNITYSDK_OFFSET(0xB89AE80)
#define A30720954A5FE3AE_E77F7E3B971F6514_E7CE307C07F6A496_OFFSET UNITYSDK_OFFSET(0xB89BB90)
#define A30720954A5FE3AE_E77F7E3B971F6514_EEC545BECBF1952D_OFFSET UNITYSDK_OFFSET(0xB89AAA0)
#define A30720954A5FE3AE_E77F7E3B971F6514_F72D6AFB46A17C7B_OFFSET UNITYSDK_OFFSET(0xB898E70)
#define A30720954A5FE3AE_E77F7E3B971F6514_FC786C1502893C33_OFFSET UNITYSDK_OFFSET(0xB89A6F0)
#define A30720954A5FE3AE_E77F7E3B971F6514__CTOR_OFFSET UNITYSDK_OFFSET(0xB89A600)

inline static constexpr unsigned int A30720954A5FE3AE_E77F7E3B971F6514_TypeDefinitionIndex = 9258;

class A30720954A5FE3AE_E77F7E3B971F6514 : public ::System::Object
{
public:
	::System::Collections::Generic::Queue_1<::System::Type*>* FAA0B9DC73DDF4E2; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::Entities::DependencyType>*>* BF888B3ABB3D6379; // 0x18
	::System::Collections::Generic::HashSet_1<::System::Type*>* A366B6171DD41440; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::Entities::DependencyType>*>* A52FB8146536607D; // 0x28
	::System::Collections::Generic::List_1<::System::Type*>* A27A7DB2DB29A494; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A30720954A5FE3AE_E77F7E3B971F6514__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::System::Type*>* E7CE307C07F6A496()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A30720954A5FE3AE_E77F7E3B971F6514_E7CE307C07F6A496_OFFSET))(this);
	}

	::EB0FB6A2F53B3445 A7CCEF9B5DFE9DCC(::System::Type* F001312809ED3B48)
	{
		return ((::EB0FB6A2F53B3445(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + A30720954A5FE3AE_E77F7E3B971F6514_A7CCEF9B5DFE9DCC_OFFSET))(this, F001312809ED3B48);
	}

	::EB0FB6A2F53B3445 B31D9F11CDA7A5FB(::System::Type* F001312809ED3B48)
	{
		return ((::EB0FB6A2F53B3445(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + A30720954A5FE3AE_E77F7E3B971F6514_B31D9F11CDA7A5FB_OFFSET))(this, F001312809ED3B48);
	}

	::System::Boolean ABA3312E78074ED9(::System::Type* BF834F5665C88EA2, ::System::Type* E127E220E7FA5ED0, ::miHoYo::HYG::Entities::DependencyType& BEC8308531D0B5DB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::Type*, ::miHoYo::HYG::Entities::DependencyType&))((::PBYTE)hIl2Cpp + A30720954A5FE3AE_E77F7E3B971F6514_ABA3312E78074ED9_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0, BEC8308531D0B5DB);
	}

	::System::Boolean FC786C1502893C33(::System::Type* F001312809ED3B48)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + A30720954A5FE3AE_E77F7E3B971F6514_FC786C1502893C33_OFFSET))(this, F001312809ED3B48);
	}

	::System::Void A2A07009606FEC3C(::System::Type* F001312809ED3B48)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + A30720954A5FE3AE_E77F7E3B971F6514_A2A07009606FEC3C_OFFSET))(this, F001312809ED3B48);
	}

	::System::Void EEC545BECBF1952D(::System::Type* F001312809ED3B48, ::System::Type* F9EC0607A30D1428, ::miHoYo::HYG::Entities::DependencyType BEC8308531D0B5DB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Type*, ::miHoYo::HYG::Entities::DependencyType))((::PBYTE)hIl2Cpp + A30720954A5FE3AE_E77F7E3B971F6514_EEC545BECBF1952D_OFFSET))(this, F001312809ED3B48, F9EC0607A30D1428, BEC8308531D0B5DB);
	}

	::System::Void E46B1A7D02FE1538(::System::Collections::Generic::IComparer_1<::System::Type*>* E874405B57CDAFD0)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IComparer_1<::System::Type*>*))((::PBYTE)hIl2Cpp + A30720954A5FE3AE_E77F7E3B971F6514_E46B1A7D02FE1538_OFFSET))(this, E874405B57CDAFD0);
	}

	::System::Void F72D6AFB46A17C7B(::System::Type* FE2B1DFE6B4AE486, ::System::Collections::Generic::List_1<::System::Type*>* A73F082F09CB71CD, ::System::Boolean B3BF5D1C77F424D8)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Collections::Generic::List_1<::System::Type*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + A30720954A5FE3AE_E77F7E3B971F6514_F72D6AFB46A17C7B_OFFSET))(this, FE2B1DFE6B4AE486, A73F082F09CB71CD, B3BF5D1C77F424D8);
	}
};
