#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

#define DNINAGBJGHK___C_EKADMGKKELF_OFFSET UNITYSDK_OFFSET(0x14635B00)
#define DNINAGBJGHK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14635AB0)
#define DNINAGBJGHK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14635AF0)

inline static constexpr unsigned int DNINAGBJGHK___c_TypeDefinitionIndex = 55075;

class DNINAGBJGHK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DNINAGBJGHK___c_TypeDefinitionIndex)->GetStaticField(0x48520);
	}
	static ::System::Object** StaticGet___9__100_0()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DNINAGBJGHK___c_TypeDefinitionIndex)->GetStaticField(0x48528);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DNINAGBJGHK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK___C__CTOR_OFFSET))(this);
	}

	::System::Int32 EKADMGKKELF(::System::ValueTuple_2<::System::Int32, ::System::Int32> FNAFPLLBPPB)
	{
		return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_2<::System::Int32, ::System::Int32>))((::PBYTE)hIl2Cpp + DNINAGBJGHK___C_EKADMGKKELF_OFFSET))(this, FNAFPLLBPPB);
	}
};
