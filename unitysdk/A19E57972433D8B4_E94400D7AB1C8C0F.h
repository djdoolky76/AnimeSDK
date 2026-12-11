#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define A19E57972433D8B4_E94400D7AB1C8C0F_B5B5BB5E4204F684_OFFSET UNITYSDK_OFFSET(0xB1F04F0)
#define A19E57972433D8B4_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB1F04A0)
#define A19E57972433D8B4_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xB1F04E0)

inline static constexpr unsigned int A19E57972433D8B4_E94400D7AB1C8C0F_TypeDefinitionIndex = 6659;

class A19E57972433D8B4_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Func_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean>** StaticGet_FB6934DF2BB3750F()
	{
		return (::System::Func_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(A19E57972433D8B4_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xBC60, 2);
	}
	static ::A19E57972433D8B4_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::A19E57972433D8B4_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(A19E57972433D8B4_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xBC68, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A19E57972433D8B4_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A19E57972433D8B4_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Boolean B5B5BB5E4204F684(::miHoYo::HYG::GameplayTags::GameplayTag FFBE49A82BA1ACC4)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A19E57972433D8B4_E94400D7AB1C8C0F_B5B5BB5E4204F684_OFFSET))(this, FFBE49A82BA1ACC4);
	}
};
