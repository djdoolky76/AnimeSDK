#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CNKNEENEJAK;
namespace System { template <typename T> class Comparison_1; }

#define ONEECKKJDEK___C_ILIIJJBAJHK_OFFSET UNITYSDK_OFFSET(0x148C2140)
#define ONEECKKJDEK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x148C20F0)
#define ONEECKKJDEK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x148C2130)

inline static constexpr unsigned int ONEECKKJDEK___c_TypeDefinitionIndex = 54618;

class ONEECKKJDEK___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::CNKNEENEJAK*>** StaticGet___9__5_0()
	{
		return (::System::Comparison_1<::CNKNEENEJAK*>**)Il2CppClass::FromTypeDefinitionIndex(ONEECKKJDEK___c_TypeDefinitionIndex)->GetStaticField(0x47C40);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ONEECKKJDEK___c_TypeDefinitionIndex)->GetStaticField(0x47C48);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ONEECKKJDEK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEECKKJDEK___C__CTOR_OFFSET))(this);
	}

	::System::Int32 ILIIJJBAJHK(::CNKNEENEJAK* AIMLGBBMMFF, ::CNKNEENEJAK* FIOMBHDEFPE)
	{
		return ((::System::Int32(*)(::PVOID, ::CNKNEENEJAK*, ::CNKNEENEJAK*))((::PBYTE)hIl2Cpp + ONEECKKJDEK___C_ILIIJJBAJHK_OFFSET))(this, AIMLGBBMMFF, FIOMBHDEFPE);
	}
};
