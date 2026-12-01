#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CBELKGBGAAM;
namespace System { template <typename T> class Action_1; }

#define DOABOKMOGCL___C_GJPCHONMGGB_OFFSET UNITYSDK_OFFSET(0x14432A70)
#define DOABOKMOGCL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14432A20)
#define DOABOKMOGCL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14432A60)

inline static constexpr unsigned int DOABOKMOGCL___c_TypeDefinitionIndex = 71065;

class DOABOKMOGCL___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DOABOKMOGCL___c_TypeDefinitionIndex)->GetStaticField(0x33200);
	}
	static ::System::Action_1<::CBELKGBGAAM*>** StaticGet___9__18_0()
	{
		return (::System::Action_1<::CBELKGBGAAM*>**)Il2CppClass::FromTypeDefinitionIndex(DOABOKMOGCL___c_TypeDefinitionIndex)->GetStaticField(0x33208);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DOABOKMOGCL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOABOKMOGCL___C__CTOR_OFFSET))(this);
	}

	::System::Void GJPCHONMGGB(::CBELKGBGAAM* GDDBCBJKFAO)
	{
		return ((::System::Void(*)(::PVOID, ::CBELKGBGAAM*))((::PBYTE)hIl2Cpp + DOABOKMOGCL___C_GJPCHONMGGB_OFFSET))(this, GDDBCBJKFAO);
	}
};
