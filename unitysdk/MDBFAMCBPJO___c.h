#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define MDBFAMCBPJO___C_FAFKMJGOFLG_OFFSET UNITYSDK_OFFSET(0x156499D0)
#define MDBFAMCBPJO___C_FLHMBNDJLIP_OFFSET UNITYSDK_OFFSET(0x156499C0)
#define MDBFAMCBPJO___C_IMPGFJHMPJK_OFFSET UNITYSDK_OFFSET(0x15649A10)
#define MDBFAMCBPJO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15649970)
#define MDBFAMCBPJO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x156499B0)

inline static constexpr unsigned int MDBFAMCBPJO___c_TypeDefinitionIndex = 46674;

class MDBFAMCBPJO___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__8_2()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MDBFAMCBPJO___c_TypeDefinitionIndex)->GetStaticField(0x49220);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MDBFAMCBPJO___c_TypeDefinitionIndex)->GetStaticField(0x49228);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__8_1()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MDBFAMCBPJO___c_TypeDefinitionIndex)->GetStaticField(0x49230);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__8_4()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MDBFAMCBPJO___c_TypeDefinitionIndex)->GetStaticField(0x49238);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MDBFAMCBPJO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBFAMCBPJO___C__CTOR_OFFSET))(this);
	}

	::System::Boolean FLHMBNDJLIP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBFAMCBPJO___C_FLHMBNDJLIP_OFFSET))(this);
	}

	::System::String* FAFKMJGOFLG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBFAMCBPJO___C_FAFKMJGOFLG_OFFSET))(this);
	}

	::System::String* IMPGFJHMPJK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBFAMCBPJO___C_IMPGFJHMPJK_OFFSET))(this);
	}
};
