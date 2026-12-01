#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KNIMJBJMJID;
namespace System { template <typename T> class Action_1; }

#define HEJIHJNKCAI___C_PAGLCNOOFNF_OFFSET UNITYSDK_OFFSET(0x13BC7B80)
#define HEJIHJNKCAI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13BC7B30)
#define HEJIHJNKCAI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13BC7B70)

inline static constexpr unsigned int HEJIHJNKCAI___c_TypeDefinitionIndex = 48013;

class HEJIHJNKCAI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HEJIHJNKCAI___c_TypeDefinitionIndex)->GetStaticField(0x3DED0);
	}
	static ::System::Action_1<::KNIMJBJMJID*>** StaticGet___9__11_0()
	{
		return (::System::Action_1<::KNIMJBJMJID*>**)Il2CppClass::FromTypeDefinitionIndex(HEJIHJNKCAI___c_TypeDefinitionIndex)->GetStaticField(0x3DED8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HEJIHJNKCAI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEJIHJNKCAI___C__CTOR_OFFSET))(this);
	}

	::System::Void PAGLCNOOFNF(::KNIMJBJMJID* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::KNIMJBJMJID*))((::PBYTE)hIl2Cpp + HEJIHJNKCAI___C_PAGLCNOOFNF_OFFSET))(this, HICIJLFGCNL);
	}
};
