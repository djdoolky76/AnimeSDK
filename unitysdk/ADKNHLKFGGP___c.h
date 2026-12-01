#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIUrbanMapRightListRowNormalContext; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define ADKNHLKFGGP___C_CKPCCHLMPBN_OFFSET UNITYSDK_OFFSET(0x18D7DC60)
#define ADKNHLKFGGP___C_LHDOCODOMGB_OFFSET UNITYSDK_OFFSET(0x18D7E2C0)
#define ADKNHLKFGGP___C_NOPAKDGHBAN_OFFSET UNITYSDK_OFFSET(0x18D7DCE0)
#define ADKNHLKFGGP___C_PFOHGCLAHHC_OFFSET UNITYSDK_OFFSET(0x18D7DCA0)
#define ADKNHLKFGGP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18D7DC10)
#define ADKNHLKFGGP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18D7DC50)

inline static constexpr unsigned int ADKNHLKFGGP___c_TypeDefinitionIndex = 84202;

class ADKNHLKFGGP___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__2_6()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(ADKNHLKFGGP___c_TypeDefinitionIndex)->GetStaticField(0x39470);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__2_5()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(ADKNHLKFGGP___c_TypeDefinitionIndex)->GetStaticField(0x39478);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ADKNHLKFGGP___c_TypeDefinitionIndex)->GetStaticField(0x39480);
	}
	static ::System::Func_1<::System::Collections::Generic::IEnumerable_1<::MoleMole::UIUrbanMapRightListRowNormalContext*>*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::System::Collections::Generic::IEnumerable_1<::MoleMole::UIUrbanMapRightListRowNormalContext*>*>**)Il2CppClass::FromTypeDefinitionIndex(ADKNHLKFGGP___c_TypeDefinitionIndex)->GetStaticField(0x39488);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__2_3()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(ADKNHLKFGGP___c_TypeDefinitionIndex)->GetStaticField(0x39490);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ADKNHLKFGGP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADKNHLKFGGP___C__CTOR_OFFSET))(this);
	}

	::System::String* CKPCCHLMPBN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADKNHLKFGGP___C_CKPCCHLMPBN_OFFSET))(this);
	}

	::System::String* PFOHGCLAHHC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADKNHLKFGGP___C_PFOHGCLAHHC_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::MoleMole::UIUrbanMapRightListRowNormalContext*>* NOPAKDGHBAN()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::UIUrbanMapRightListRowNormalContext*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADKNHLKFGGP___C_NOPAKDGHBAN_OFFSET))(this);
	}

	::System::String* LHDOCODOMGB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADKNHLKFGGP___C_LHDOCODOMGB_OFFSET))(this);
	}
};
