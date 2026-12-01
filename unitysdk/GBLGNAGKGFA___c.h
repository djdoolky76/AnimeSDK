#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define GBLGNAGKGFA___C_EFMLABBPMPK_OFFSET UNITYSDK_OFFSET(0x151D4E70)
#define GBLGNAGKGFA___C_FKBCOFPOGBF_OFFSET UNITYSDK_OFFSET(0x151D4E90)
#define GBLGNAGKGFA___C_NFBOBLPKNAB_OFFSET UNITYSDK_OFFSET(0x151D4E80)
#define GBLGNAGKGFA___C_OAKICGDCADO_OFFSET UNITYSDK_OFFSET(0x151D4EA0)
#define GBLGNAGKGFA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x151D4E20)
#define GBLGNAGKGFA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x151D4E60)

inline static constexpr unsigned int GBLGNAGKGFA___c_TypeDefinitionIndex = 48163;

class GBLGNAGKGFA___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__0_2()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GBLGNAGKGFA___c_TypeDefinitionIndex)->GetStaticField(0x43C90);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__0_4()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GBLGNAGKGFA___c_TypeDefinitionIndex)->GetStaticField(0x43C98);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__0_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GBLGNAGKGFA___c_TypeDefinitionIndex)->GetStaticField(0x43CA0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GBLGNAGKGFA___c_TypeDefinitionIndex)->GetStaticField(0x43CA8);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__0_1()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GBLGNAGKGFA___c_TypeDefinitionIndex)->GetStaticField(0x43CB0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GBLGNAGKGFA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLGNAGKGFA___C__CTOR_OFFSET))(this);
	}

	::System::Boolean EFMLABBPMPK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLGNAGKGFA___C_EFMLABBPMPK_OFFSET))(this);
	}

	::System::Boolean NFBOBLPKNAB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLGNAGKGFA___C_NFBOBLPKNAB_OFFSET))(this);
	}

	::System::Boolean FKBCOFPOGBF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLGNAGKGFA___C_FKBCOFPOGBF_OFFSET))(this);
	}

	::System::Boolean OAKICGDCADO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLGNAGKGFA___C_OAKICGDCADO_OFFSET))(this);
	}
};
