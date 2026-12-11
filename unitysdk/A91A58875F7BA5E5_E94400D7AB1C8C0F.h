#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace miHoYo::HYG::Entities { class StateTagRelationshipMapping; }

#define A91A58875F7BA5E5_E94400D7AB1C8C0F_B4D01B64567C5B69_OFFSET UNITYSDK_OFFSET(0xD432E40)
#define A91A58875F7BA5E5_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xD432DF0)
#define A91A58875F7BA5E5_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xD432E30)

inline static constexpr unsigned int A91A58875F7BA5E5_E94400D7AB1C8C0F_TypeDefinitionIndex = 18488;

class A91A58875F7BA5E5_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::A91A58875F7BA5E5_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::A91A58875F7BA5E5_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(A91A58875F7BA5E5_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10C60, 2);
	}
	static ::System::Func_2<::miHoYo::HYG::Entities::StateTagRelationshipMapping*, ::System::UInt32>** StaticGet_F37B6D3A3114EDB6()
	{
		return (::System::Func_2<::miHoYo::HYG::Entities::StateTagRelationshipMapping*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(A91A58875F7BA5E5_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10C68, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::UInt32 B4D01B64567C5B69(::miHoYo::HYG::Entities::StateTagRelationshipMapping* BFAA5C61BF172C80)
	{
		return ((::System::UInt32(*)(::PVOID, ::miHoYo::HYG::Entities::StateTagRelationshipMapping*))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_E94400D7AB1C8C0F_B4D01B64567C5B69_OFFSET))(this, BFAA5C61BF172C80);
	}
};
