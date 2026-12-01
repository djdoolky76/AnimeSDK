#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define PFFPBHICKNJ___C_JKPCCBEBLLF_OFFSET UNITYSDK_OFFSET(0x153906B0)
#define PFFPBHICKNJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15390660)
#define PFFPBHICKNJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x153906A0)

inline static constexpr unsigned int PFFPBHICKNJ___c_TypeDefinitionIndex = 81533;

class PFFPBHICKNJ___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__107_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(PFFPBHICKNJ___c_TypeDefinitionIndex)->GetStaticField(0x4C570);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PFFPBHICKNJ___c_TypeDefinitionIndex)->GetStaticField(0x4C578);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PFFPBHICKNJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFFPBHICKNJ___C__CTOR_OFFSET))(this);
	}

	::System::Boolean JKPCCBEBLLF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PFFPBHICKNJ___C_JKPCCBEBLLF_OFFSET))(this);
	}
};
