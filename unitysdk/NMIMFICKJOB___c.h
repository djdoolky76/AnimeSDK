#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define NMIMFICKJOB___C_BHJLCHAPODJ_OFFSET UNITYSDK_OFFSET(0x14103D70)
#define NMIMFICKJOB___C_CKDKMGIJMOO_OFFSET UNITYSDK_OFFSET(0x14103D80)
#define NMIMFICKJOB___C_MBHEELACGNE_OFFSET UNITYSDK_OFFSET(0x14103D90)
#define NMIMFICKJOB___C_MBMCGCFJJLP_OFFSET UNITYSDK_OFFSET(0x14103DA0)
#define NMIMFICKJOB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14103D20)
#define NMIMFICKJOB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14103D60)

inline static constexpr unsigned int NMIMFICKJOB___c_TypeDefinitionIndex = 61956;

class NMIMFICKJOB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NMIMFICKJOB___c_TypeDefinitionIndex)->GetStaticField(0x4C290);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__13_3()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NMIMFICKJOB___c_TypeDefinitionIndex)->GetStaticField(0x4C298);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__13_1()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NMIMFICKJOB___c_TypeDefinitionIndex)->GetStaticField(0x4C2A0);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__13_7()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NMIMFICKJOB___c_TypeDefinitionIndex)->GetStaticField(0x4C2A8);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__13_4()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NMIMFICKJOB___c_TypeDefinitionIndex)->GetStaticField(0x4C2B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NMIMFICKJOB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMIMFICKJOB___C__CTOR_OFFSET))(this);
	}

	::System::Boolean BHJLCHAPODJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NMIMFICKJOB___C_BHJLCHAPODJ_OFFSET))(this);
	}

	::System::Boolean CKDKMGIJMOO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NMIMFICKJOB___C_CKDKMGIJMOO_OFFSET))(this);
	}

	::System::Boolean MBHEELACGNE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NMIMFICKJOB___C_MBHEELACGNE_OFFSET))(this);
	}

	::System::Boolean MBMCGCFJJLP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NMIMFICKJOB___C_MBMCGCFJJLP_OFFSET))(this);
	}
};
