#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFMDIDNNNFJ;
namespace System { template <typename T1, typename T2> class Func_2; }

#define CBDECEGPBFD___C_DEMDNADLBHM_OFFSET UNITYSDK_OFFSET(0x1424B800)
#define CBDECEGPBFD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1424B7B0)
#define CBDECEGPBFD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1424B7F0)

inline static constexpr unsigned int CBDECEGPBFD___c_TypeDefinitionIndex = 44969;

class CBDECEGPBFD___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CBDECEGPBFD___c_TypeDefinitionIndex)->GetStaticField(0x3D620);
	}
	static ::System::Func_2<::AFMDIDNNNFJ*, ::AFMDIDNNNFJ*>** StaticGet___9__0_0()
	{
		return (::System::Func_2<::AFMDIDNNNFJ*, ::AFMDIDNNNFJ*>**)Il2CppClass::FromTypeDefinitionIndex(CBDECEGPBFD___c_TypeDefinitionIndex)->GetStaticField(0x3D628);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CBDECEGPBFD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDECEGPBFD___C__CTOR_OFFSET))(this);
	}

	::AFMDIDNNNFJ* DEMDNADLBHM(::AFMDIDNNNFJ* NBPDIABBFIA)
	{
		return ((::AFMDIDNNNFJ*(*)(::PVOID, ::AFMDIDNNNFJ*))((::PBYTE)hIl2Cpp + CBDECEGPBFD___C_DEMDNADLBHM_OFFSET))(this, NBPDIABBFIA);
	}
};
