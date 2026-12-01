#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class CECIKCHGIGL;
class DFPBBBKOBAP;
namespace System { template <typename T1, typename T2> class Func_2; }

#define ACPGEKOEPMG___C_LEBEPAOPAKE_OFFSET UNITYSDK_OFFSET(0x2028EBA0)
#define ACPGEKOEPMG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x2028EB50)
#define ACPGEKOEPMG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x2028EB90)

inline static constexpr unsigned int ACPGEKOEPMG___c_TypeDefinitionIndex = 98825;

class ACPGEKOEPMG___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::ValueTuple_2<::System::Single, ::System::ValueTuple_2<::DFPBBBKOBAP*, ::CECIKCHGIGL*>>, ::System::Single>** StaticGet___9__21_0()
	{
		return (::System::Func_2<::System::ValueTuple_2<::System::Single, ::System::ValueTuple_2<::DFPBBBKOBAP*, ::CECIKCHGIGL*>>, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(ACPGEKOEPMG___c_TypeDefinitionIndex)->GetStaticField(0x562B0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ACPGEKOEPMG___c_TypeDefinitionIndex)->GetStaticField(0x562B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACPGEKOEPMG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACPGEKOEPMG___C__CTOR_OFFSET))(this);
	}

	::System::Single LEBEPAOPAKE(::System::ValueTuple_2<::System::Single, ::System::ValueTuple_2<::DFPBBBKOBAP*, ::CECIKCHGIGL*>> FMFNCMCILOL)
	{
		return ((::System::Single(*)(::PVOID, ::System::ValueTuple_2<::System::Single, ::System::ValueTuple_2<::DFPBBBKOBAP*, ::CECIKCHGIGL*>>))((::PBYTE)hIl2Cpp + ACPGEKOEPMG___C_LEBEPAOPAKE_OFFSET))(this, FMFNCMCILOL);
	}
};
