#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define NLMPAEDIIMH_EGHPLIFPBNA__CCTOR_OFFSET UNITYSDK_OFFSET(0xF089DD0)
#define NLMPAEDIIMH_EGHPLIFPBNA__CTOR_OFFSET UNITYSDK_OFFSET(0xF089DC0)

inline static constexpr unsigned int NLMPAEDIIMH_EGHPLIFPBNA_TypeDefinitionIndex = 78604;

class NLMPAEDIIMH_EGHPLIFPBNA : public ::System::Object
{
public:
	static ::System::String** StaticGet_AEGMMIBDAKA()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(NLMPAEDIIMH_EGHPLIFPBNA_TypeDefinitionIndex)->GetStaticField(0x380C0);
	}
	static ::System::String** StaticGet_CPJCKGJFGLN()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(NLMPAEDIIMH_EGHPLIFPBNA_TypeDefinitionIndex)->GetStaticField(0x380C8);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLMPAEDIIMH_EGHPLIFPBNA__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NLMPAEDIIMH_EGHPLIFPBNA__CCTOR_OFFSET))();
	}
};
