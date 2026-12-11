#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class TreeLeavesColliderEntry; }

#define E234EFFE1749F6A2_A7B8ADA7121DD83E_OFFSET UNITYSDK_OFFSET(0xA4497D0)
#define E234EFFE1749F6A2_F4EDDB56AF63E4C2_OFFSET UNITYSDK_OFFSET(0xA4494A0)

inline static constexpr unsigned int E234EFFE1749F6A2_TypeDefinitionIndex = 24897;

class E234EFFE1749F6A2 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::TreeLeavesColliderEntry*>** StaticGet_EBAAB75728B57AF5()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::TreeLeavesColliderEntry*>**)Il2CppClass::FromTypeDefinitionIndex(E234EFFE1749F6A2_TypeDefinitionIndex)->GetStaticField(0xA380, 2);
	}
	// static const ::System::String* E2426D7FD148AAF1; // 0x0

	static ::System::Void F4EDDB56AF63E4C2()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E234EFFE1749F6A2_F4EDDB56AF63E4C2_OFFSET))();
	}

	static ::System::Boolean A7B8ADA7121DD83E(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Entities::TreeLeavesColliderEntry*& A01AB0D7C9C0C53B)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::Entities::TreeLeavesColliderEntry*&))((::PBYTE)hIl2Cpp + E234EFFE1749F6A2_A7B8ADA7121DD83E_OFFSET))(A798D77589A1327C, A01AB0D7C9C0C53B);
	}
};
