#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define DPCAMEBHMNH___C_JJCFBGNLCFH_OFFSET UNITYSDK_OFFSET(0x12EF8840)
#define DPCAMEBHMNH___C_OGPKLBFKMGN_OFFSET UNITYSDK_OFFSET(0x12EF8910)
#define DPCAMEBHMNH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12EF87F0)
#define DPCAMEBHMNH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12EF8830)

inline static constexpr unsigned int DPCAMEBHMNH___c_TypeDefinitionIndex = 84295;

class DPCAMEBHMNH___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__7_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(DPCAMEBHMNH___c_TypeDefinitionIndex)->GetStaticField(0x43950);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DPCAMEBHMNH___c_TypeDefinitionIndex)->GetStaticField(0x43958);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__7_1()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(DPCAMEBHMNH___c_TypeDefinitionIndex)->GetStaticField(0x43960);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DPCAMEBHMNH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPCAMEBHMNH___C__CTOR_OFFSET))(this);
	}

	::System::Boolean JJCFBGNLCFH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DPCAMEBHMNH___C_JJCFBGNLCFH_OFFSET))(this);
	}

	::System::Boolean OGPKLBFKMGN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DPCAMEBHMNH___C_OGPKLBFKMGN_OFFSET))(this);
	}
};
