#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigViewObjectTraitBase; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Predicate_1; }

#define LFPJCIBKALB___C_FINCDGMCKAA_OFFSET UNITYSDK_OFFSET(0x12654A20)
#define LFPJCIBKALB___C_KKOKMEPBHIB_OFFSET UNITYSDK_OFFSET(0x12654A30)
#define LFPJCIBKALB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x126549D0)
#define LFPJCIBKALB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12654A10)

inline static constexpr unsigned int LFPJCIBKALB___c_TypeDefinitionIndex = 85691;

class LFPJCIBKALB___c : public ::System::Object
{
public:
	static ::System::Predicate_1<::MoleMole::Config::ConfigViewObjectTraitBase*>** StaticGet___9__44_0()
	{
		return (::System::Predicate_1<::MoleMole::Config::ConfigViewObjectTraitBase*>**)Il2CppClass::FromTypeDefinitionIndex(LFPJCIBKALB___c_TypeDefinitionIndex)->GetStaticField(0x490D0);
	}
	static ::System::Func_2<::System::Object*, ::System::Nullable_1<::System::Boolean>>** StaticGet___9__34_0()
	{
		return (::System::Func_2<::System::Object*, ::System::Nullable_1<::System::Boolean>>**)Il2CppClass::FromTypeDefinitionIndex(LFPJCIBKALB___c_TypeDefinitionIndex)->GetStaticField(0x490D8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LFPJCIBKALB___c_TypeDefinitionIndex)->GetStaticField(0x490E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LFPJCIBKALB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPJCIBKALB___C__CTOR_OFFSET))(this);
	}

	::System::Nullable_1<::System::Boolean> FINCDGMCKAA(::System::Object* LIAKPCCGNHN)
	{
		return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LFPJCIBKALB___C_FINCDGMCKAA_OFFSET))(this, LIAKPCCGNHN);
	}

	::System::Boolean KKOKMEPBHIB(::MoleMole::Config::ConfigViewObjectTraitBase* FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigViewObjectTraitBase*))((::PBYTE)hIl2Cpp + LFPJCIBKALB___C_KKOKMEPBHIB_OFFSET))(this, FMFNCMCILOL);
	}
};
