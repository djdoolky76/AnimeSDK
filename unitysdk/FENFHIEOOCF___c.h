#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LOGKGHOKKFF;
namespace System { template <typename T> class Action_1; }

#define FENFHIEOOCF___C_BNHIGPHLCMJ_OFFSET UNITYSDK_OFFSET(0x1733DB80)
#define FENFHIEOOCF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1733DB30)
#define FENFHIEOOCF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1733DB70)

inline static constexpr unsigned int FENFHIEOOCF___c_TypeDefinitionIndex = 72401;

class FENFHIEOOCF___c : public ::System::Object
{
public:
	static ::System::Action_1<::LOGKGHOKKFF*>** StaticGet___9__11_1()
	{
		return (::System::Action_1<::LOGKGHOKKFF*>**)Il2CppClass::FromTypeDefinitionIndex(FENFHIEOOCF___c_TypeDefinitionIndex)->GetStaticField(0x43B50);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FENFHIEOOCF___c_TypeDefinitionIndex)->GetStaticField(0x43B58);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FENFHIEOOCF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FENFHIEOOCF___C__CTOR_OFFSET))(this);
	}

	::System::Void BNHIGPHLCMJ(::LOGKGHOKKFF* LGIIGKBOHCO)
	{
		return ((::System::Void(*)(::PVOID, ::LOGKGHOKKFF*))((::PBYTE)hIl2Cpp + FENFHIEOOCF___C_BNHIGPHLCMJ_OFFSET))(this, LGIIGKBOHCO);
	}
};
