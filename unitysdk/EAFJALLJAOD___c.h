#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigSplineTag; }
namespace System { template <typename T> class Func_1; }

#define EAFJALLJAOD___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x155511C0)
#define EAFJALLJAOD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15551170)
#define EAFJALLJAOD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x155511B0)

inline static constexpr unsigned int EAFJALLJAOD___c_TypeDefinitionIndex = 92194;

class EAFJALLJAOD___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::Config::ConfigSplineTag*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigSplineTag*>**)Il2CppClass::FromTypeDefinitionIndex(EAFJALLJAOD___c_TypeDefinitionIndex)->GetStaticField(0x39E80);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EAFJALLJAOD___c_TypeDefinitionIndex)->GetStaticField(0x39E88);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EAFJALLJAOD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFJALLJAOD___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigSplineTag* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigSplineTag*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFJALLJAOD___C_IMIGBAIBALI_OFFSET))(this);
	}
};
