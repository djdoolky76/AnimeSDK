#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define CDGKPPPFFFA_OEMNLKBLABC___C_JNGGODCBOMA_OFFSET UNITYSDK_OFFSET(0x12965BD0)
#define CDGKPPPFFFA_OEMNLKBLABC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12965B80)
#define CDGKPPPFFFA_OEMNLKBLABC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12965BC0)

inline static constexpr unsigned int CDGKPPPFFFA_OEMNLKBLABC___c_TypeDefinitionIndex = 48995;

class CDGKPPPFFFA_OEMNLKBLABC___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Object*, ::System::Nullable_1<::System::Boolean>>** StaticGet___9__1_0()
	{
		return (::System::Func_2<::System::Object*, ::System::Nullable_1<::System::Boolean>>**)Il2CppClass::FromTypeDefinitionIndex(CDGKPPPFFFA_OEMNLKBLABC___c_TypeDefinitionIndex)->GetStaticField(0x399C0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CDGKPPPFFFA_OEMNLKBLABC___c_TypeDefinitionIndex)->GetStaticField(0x399C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CDGKPPPFFFA_OEMNLKBLABC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_OEMNLKBLABC___C__CTOR_OFFSET))(this);
	}

	::System::Nullable_1<::System::Boolean> JNGGODCBOMA(::System::Object* OOFOCBNMLHG)
	{
		return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_OEMNLKBLABC___C_JNGGODCBOMA_OFFSET))(this, OOFOCBNMLHG);
	}
};
