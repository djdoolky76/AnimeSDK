#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define NJCNLBCJOBG___C_LJFPNBAIBEB_OFFSET UNITYSDK_OFFSET(0xF082630)
#define NJCNLBCJOBG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xF0825E0)
#define NJCNLBCJOBG___C__CTOR_OFFSET UNITYSDK_OFFSET(0xF082620)

inline static constexpr unsigned int NJCNLBCJOBG___c_TypeDefinitionIndex = 56222;

class NJCNLBCJOBG___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__38_2()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NJCNLBCJOBG___c_TypeDefinitionIndex)->GetStaticField(0x38090);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NJCNLBCJOBG___c_TypeDefinitionIndex)->GetStaticField(0x38098);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NJCNLBCJOBG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCNLBCJOBG___C__CTOR_OFFSET))(this);
	}

	::System::Boolean LJFPNBAIBEB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCNLBCJOBG___C_LJFPNBAIBEB_OFFSET))(this);
	}
};
