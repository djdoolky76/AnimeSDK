#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KPJEBBFKMAG___C_LJOLDFKFPKG_OFFSET UNITYSDK_OFFSET(0x1595D4D0)
#define KPJEBBFKMAG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1595D480)
#define KPJEBBFKMAG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1595D4C0)

inline static constexpr unsigned int KPJEBBFKMAG___c_TypeDefinitionIndex = 68788;

class KPJEBBFKMAG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KPJEBBFKMAG___c_TypeDefinitionIndex)->GetStaticField(0x3B240);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPJEBBFKMAG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPJEBBFKMAG___C__CTOR_OFFSET))(this);
	}

	::System::Int32 LJOLDFKFPKG(::System::Int32 GOGJODBCPHH, ::System::Int32 LFNGCGMMHGK)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KPJEBBFKMAG___C_LJOLDFKFPKG_OFFSET))(this, GOGJODBCPHH, LFNGCGMMHGK);
	}
};
