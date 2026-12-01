#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Comparison_1; }
namespace System { template <typename T> class Func_1; }

#define CGBEKBINHMF___C_DBHJNLEJJFL_OFFSET UNITYSDK_OFFSET(0x126EFE40)
#define CGBEKBINHMF___C_GPHDBEOJGGK_OFFSET UNITYSDK_OFFSET(0x126EFE80)
#define CGBEKBINHMF___C_NMHKELMKACM_OFFSET UNITYSDK_OFFSET(0x126EFED0)
#define CGBEKBINHMF___C_OEMGFLENLJB_OFFSET UNITYSDK_OFFSET(0x126EFE90)
#define CGBEKBINHMF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x126EFDF0)
#define CGBEKBINHMF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x126EFE30)

inline static constexpr unsigned int CGBEKBINHMF___c_TypeDefinitionIndex = 71832;

class CGBEKBINHMF___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__62_3()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(CGBEKBINHMF___c_TypeDefinitionIndex)->GetStaticField(0x45FF0);
	}
	static ::System::Comparison_1<::System::Int32>** StaticGet___9__61_13()
	{
		return (::System::Comparison_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CGBEKBINHMF___c_TypeDefinitionIndex)->GetStaticField(0x45FF8);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__62_6()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(CGBEKBINHMF___c_TypeDefinitionIndex)->GetStaticField(0x46000);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__62_5()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(CGBEKBINHMF___c_TypeDefinitionIndex)->GetStaticField(0x46008);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CGBEKBINHMF___c_TypeDefinitionIndex)->GetStaticField(0x46010);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CGBEKBINHMF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBEKBINHMF___C__CTOR_OFFSET))(this);
	}

	::System::String* DBHJNLEJJFL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBEKBINHMF___C_DBHJNLEJJFL_OFFSET))(this);
	}

	::System::Int32 GPHDBEOJGGK(::System::Int32 KMNMBHBFMAD, ::System::Int32 EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CGBEKBINHMF___C_GPHDBEOJGGK_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}

	::System::String* OEMGFLENLJB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBEKBINHMF___C_OEMGFLENLJB_OFFSET))(this);
	}

	::System::String* NMHKELMKACM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBEKBINHMF___C_NMHKELMKACM_OFFSET))(this);
	}
};
