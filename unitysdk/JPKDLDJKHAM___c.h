#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define JPKDLDJKHAM___C_FCEGJODAIEG_OFFSET UNITYSDK_OFFSET(0x1811EB70)
#define JPKDLDJKHAM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1811EB20)
#define JPKDLDJKHAM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1811EB60)

inline static constexpr unsigned int JPKDLDJKHAM___c_TypeDefinitionIndex = 51487;

class JPKDLDJKHAM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JPKDLDJKHAM___c_TypeDefinitionIndex)->GetStaticField(0x48F00);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__11_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JPKDLDJKHAM___c_TypeDefinitionIndex)->GetStaticField(0x48F08);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JPKDLDJKHAM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPKDLDJKHAM___C__CTOR_OFFSET))(this);
	}

	::System::Boolean FCEGJODAIEG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JPKDLDJKHAM___C_FCEGJODAIEG_OFFSET))(this);
	}
};
