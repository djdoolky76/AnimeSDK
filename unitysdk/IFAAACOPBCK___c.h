#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define IFAAACOPBCK___C_EMIEFEABAHF_OFFSET UNITYSDK_OFFSET(0x15600020)
#define IFAAACOPBCK___C_MIIOJHKKDBC_OFFSET UNITYSDK_OFFSET(0x155FFEE0)
#define IFAAACOPBCK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x155FFE90)
#define IFAAACOPBCK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x155FFED0)

inline static constexpr unsigned int IFAAACOPBCK___c_TypeDefinitionIndex = 45850;

class IFAAACOPBCK___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__40_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(IFAAACOPBCK___c_TypeDefinitionIndex)->GetStaticField(0x3AD00);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IFAAACOPBCK___c_TypeDefinitionIndex)->GetStaticField(0x3AD08);
	}
	static ::System::Action** StaticGet___9__24_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(IFAAACOPBCK___c_TypeDefinitionIndex)->GetStaticField(0x3AD10);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFAAACOPBCK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFAAACOPBCK___C__CTOR_OFFSET))(this);
	}

	::System::Void MIIOJHKKDBC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFAAACOPBCK___C_MIIOJHKKDBC_OFFSET))(this);
	}

	::System::Void EMIEFEABAHF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFAAACOPBCK___C_EMIEFEABAHF_OFFSET))(this);
	}
};
