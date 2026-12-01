#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define DPAJJPAMBLK___C_HIHOCJKJGED_OFFSET UNITYSDK_OFFSET(0x1463D1E0)
#define DPAJJPAMBLK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1463D190)
#define DPAJJPAMBLK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1463D1D0)

inline static constexpr unsigned int DPAJJPAMBLK___c_TypeDefinitionIndex = 67159;

class DPAJJPAMBLK___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__6_5()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(DPAJJPAMBLK___c_TypeDefinitionIndex)->GetStaticField(0x39E70);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DPAJJPAMBLK___c_TypeDefinitionIndex)->GetStaticField(0x39E78);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DPAJJPAMBLK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPAJJPAMBLK___C__CTOR_OFFSET))(this);
	}

	::System::Boolean HIHOCJKJGED()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DPAJJPAMBLK___C_HIHOCJKJGED_OFFSET))(this);
	}
};
