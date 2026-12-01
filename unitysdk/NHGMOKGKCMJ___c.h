#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoRenderHandlerForAvatar; }
namespace System { template <typename T> class Predicate_1; }

#define NHGMOKGKCMJ___C_EDOPIDEKBJC_OFFSET UNITYSDK_OFFSET(0x137D0C80)
#define NHGMOKGKCMJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x137D0C30)
#define NHGMOKGKCMJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x137D0C70)

inline static constexpr unsigned int NHGMOKGKCMJ___c_TypeDefinitionIndex = 77443;

class NHGMOKGKCMJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NHGMOKGKCMJ___c_TypeDefinitionIndex)->GetStaticField(0x4E670);
	}
	static ::System::Predicate_1<::MoleMole::MonoRenderHandlerForAvatar*>** StaticGet___9__25_0()
	{
		return (::System::Predicate_1<::MoleMole::MonoRenderHandlerForAvatar*>**)Il2CppClass::FromTypeDefinitionIndex(NHGMOKGKCMJ___c_TypeDefinitionIndex)->GetStaticField(0x4E678);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NHGMOKGKCMJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ___C__CTOR_OFFSET))(this);
	}

	::System::Boolean EDOPIDEKBJC(::MoleMole::MonoRenderHandlerForAvatar* AHNPJOCMLEI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoRenderHandlerForAvatar*))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ___C_EDOPIDEKBJC_OFFSET))(this, AHNPJOCMLEI);
	}
};
