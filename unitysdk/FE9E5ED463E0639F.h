#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class FriendRelationBest; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FE9E5ED463E0639F_A274FC290A57872E_OFFSET UNITYSDK_OFFSET(0xBC892D0)
#define FE9E5ED463E0639F_ADE6063BD38B980B_OFFSET UNITYSDK_OFFSET(0xBC894B0)
#define FE9E5ED463E0639F_EC8C9CAE95A39D1E_OFFSET UNITYSDK_OFFSET(0xBC89570)
#define FE9E5ED463E0639F__CTOR_OFFSET UNITYSDK_OFFSET(0xBC893D0)

inline static constexpr unsigned int FE9E5ED463E0639F_TypeDefinitionIndex = 10377;

class FE9E5ED463E0639F : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt32>* E08811106C6A7D7A; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* AE4A5E558B5279A0; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE9E5ED463E0639F__CTOR_OFFSET))(this);
	}

	::System::Int32 A274FC290A57872E(::System::UInt32 B5C0BB256F0C5E28)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FE9E5ED463E0639F_A274FC290A57872E_OFFSET))(this, B5C0BB256F0C5E28);
	}

	::System::Boolean ADE6063BD38B980B(::System::UInt32 B70E51F8747C15D4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FE9E5ED463E0639F_ADE6063BD38B980B_OFFSET))(this, B70E51F8747C15D4);
	}

	::System::Void EC8C9CAE95A39D1E(::Proto::FriendRelationBest* E57AA2104BB0B90F)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::FriendRelationBest*))((::PBYTE)hIl2Cpp + FE9E5ED463E0639F_EC8C9CAE95A39D1E_OFFSET))(this, E57AA2104BB0B90F);
	}
};
