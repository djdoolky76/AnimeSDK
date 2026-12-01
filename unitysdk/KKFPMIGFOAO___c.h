#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ZipLineSubSystem; }
namespace System { template <typename T> class Func_1; }

#define KKFPMIGFOAO___C_AIJHGPCIADA_OFFSET UNITYSDK_OFFSET(0x167D4560)
#define KKFPMIGFOAO___C_IOHCFGELHGN_OFFSET UNITYSDK_OFFSET(0x167D4570)
#define KKFPMIGFOAO___C_MALIAFDHELF_OFFSET UNITYSDK_OFFSET(0x167D45B0)
#define KKFPMIGFOAO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x167D4510)
#define KKFPMIGFOAO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x167D4550)

inline static constexpr unsigned int KKFPMIGFOAO___c_TypeDefinitionIndex = 54781;

class KKFPMIGFOAO___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__61_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(KKFPMIGFOAO___c_TypeDefinitionIndex)->GetStaticField(0x3B180);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KKFPMIGFOAO___c_TypeDefinitionIndex)->GetStaticField(0x3B188);
	}
	static ::System::Func_1<::System::Int32>** StaticGet___9__60_0()
	{
		return (::System::Func_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KKFPMIGFOAO___c_TypeDefinitionIndex)->GetStaticField(0x3B190);
	}
	static ::System::Func_1<::MoleMole::ZipLineSubSystem*>** StaticGet___9__60_1()
	{
		return (::System::Func_1<::MoleMole::ZipLineSubSystem*>**)Il2CppClass::FromTypeDefinitionIndex(KKFPMIGFOAO___c_TypeDefinitionIndex)->GetStaticField(0x3B198);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KKFPMIGFOAO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO___C__CTOR_OFFSET))(this);
	}

	::System::Boolean AIJHGPCIADA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO___C_AIJHGPCIADA_OFFSET))(this);
	}

	::MoleMole::ZipLineSubSystem* IOHCFGELHGN()
	{
		return ((::MoleMole::ZipLineSubSystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO___C_IOHCFGELHGN_OFFSET))(this);
	}

	::System::Int32 MALIAFDHELF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFPMIGFOAO___C_MALIAFDHELF_OFFSET))(this);
	}
};
