#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define A93F85ED693E7CDE_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xBAC8DA0)
#define A93F85ED693E7CDE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBAC8DB0)
#define A93F85ED693E7CDE__CTOR_OFFSET UNITYSDK_OFFSET(0xBAC8D70)

inline static constexpr unsigned int A93F85ED693E7CDE_TypeDefinitionIndex = 9845;

class A93F85ED693E7CDE : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Func_2<::miHoYo::HYG::DataSharing::ConfigVarContext*, ::System::Boolean>* FB8DE5CB89BC8E69; // 0x10
	::System::Action* B3D271288425E9AB; // 0x18
	::System::String* A257842FBB7ECA6B; // 0x20
	::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30; // 0x28
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Entities::Entity A729875DF9D84702; // 0x30

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::System::String* A257842FBB7ECA6B, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Action* B3D271288425E9AB, ::System::Func_2<::miHoYo::HYG::DataSharing::ConfigVarContext*, ::System::Boolean>* FB8DE5CB89BC8E69)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::String*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action*, ::System::Func_2<::miHoYo::HYG::DataSharing::ConfigVarContext*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + A93F85ED693E7CDE__CTOR_OFFSET))(this, A729875DF9D84702, A257842FBB7ECA6B, AF861BD530DB4C30, B3D271288425E9AB, FB8DE5CB89BC8E69);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A93F85ED693E7CDE__CTOR_1_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + A93F85ED693E7CDE_ED3199A04D460530_OFFSET))(this);
	}
};
