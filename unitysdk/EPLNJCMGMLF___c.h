#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define EPLNJCMGMLF___C_KANLHGOCONE_OFFSET UNITYSDK_OFFSET(0x17140DB0)
#define EPLNJCMGMLF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17140D60)
#define EPLNJCMGMLF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17140DA0)

inline static constexpr unsigned int EPLNJCMGMLF___c_TypeDefinitionIndex = 42911;

class EPLNJCMGMLF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EPLNJCMGMLF___c_TypeDefinitionIndex)->GetStaticField(0x54D00);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__33_19()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(EPLNJCMGMLF___c_TypeDefinitionIndex)->GetStaticField(0x54D08);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EPLNJCMGMLF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPLNJCMGMLF___C__CTOR_OFFSET))(this);
	}

	::System::Boolean KANLHGOCONE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EPLNJCMGMLF___C_KANLHGOCONE_OFFSET))(this);
	}
};
