#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIControllerContextBase; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define PBGGJPPEEJL___C_FKBCOFPOGBF_OFFSET UNITYSDK_OFFSET(0x14D61E10)
#define PBGGJPPEEJL___C_FNPJLJPLKKC_OFFSET UNITYSDK_OFFSET(0x14D618E0)
#define PBGGJPPEEJL___C_NFBOBLPKNAB_OFFSET UNITYSDK_OFFSET(0x14D618D0)
#define PBGGJPPEEJL___C_OAKICGDCADO_OFFSET UNITYSDK_OFFSET(0x18E2D180)
#define PBGGJPPEEJL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D61880)
#define PBGGJPPEEJL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D618C0)

inline static constexpr unsigned int PBGGJPPEEJL___c_TypeDefinitionIndex = 95265;

class PBGGJPPEEJL___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__0_1()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(PBGGJPPEEJL___c_TypeDefinitionIndex)->GetStaticField(0x38930);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__0_0()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(PBGGJPPEEJL___c_TypeDefinitionIndex)->GetStaticField(0x38938);
	}
	static ::System::Func_1<::MoleMole::UIControllerContextBase*>** StaticGet___9__0_3()
	{
		return (::System::Func_1<::MoleMole::UIControllerContextBase*>**)Il2CppClass::FromTypeDefinitionIndex(PBGGJPPEEJL___c_TypeDefinitionIndex)->GetStaticField(0x38940);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__0_2()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(PBGGJPPEEJL___c_TypeDefinitionIndex)->GetStaticField(0x38948);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PBGGJPPEEJL___c_TypeDefinitionIndex)->GetStaticField(0x38950);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PBGGJPPEEJL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGGJPPEEJL___C__CTOR_OFFSET))(this);
	}

	::System::Boolean NFBOBLPKNAB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGGJPPEEJL___C_NFBOBLPKNAB_OFFSET))(this);
	}

	::MoleMole::UIControllerContextBase* FNPJLJPLKKC()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGGJPPEEJL___C_FNPJLJPLKKC_OFFSET))(this);
	}

	::System::String* FKBCOFPOGBF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGGJPPEEJL___C_FKBCOFPOGBF_OFFSET))(this);
	}

	::System::String* OAKICGDCADO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBGGJPPEEJL___C_OAKICGDCADO_OFFSET))(this);
	}
};
