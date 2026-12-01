#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define IBLNDGLLHNE___C_BCKPPDNMLED_OFFSET UNITYSDK_OFFSET(0x1166AB50)
#define IBLNDGLLHNE___C_FKBCOFPOGBF_OFFSET UNITYSDK_OFFSET(0x1166AB40)
#define IBLNDGLLHNE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1166AAF0)
#define IBLNDGLLHNE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1166AB30)

inline static constexpr unsigned int IBLNDGLLHNE___c_TypeDefinitionIndex = 94898;

class IBLNDGLLHNE___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__0_6()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(IBLNDGLLHNE___c_TypeDefinitionIndex)->GetStaticField(0x48C90);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__0_2()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(IBLNDGLLHNE___c_TypeDefinitionIndex)->GetStaticField(0x48C98);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IBLNDGLLHNE___c_TypeDefinitionIndex)->GetStaticField(0x48CA0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IBLNDGLLHNE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBLNDGLLHNE___C__CTOR_OFFSET))(this);
	}

	::System::Boolean FKBCOFPOGBF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IBLNDGLLHNE___C_FKBCOFPOGBF_OFFSET))(this);
	}

	::System::String* BCKPPDNMLED()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBLNDGLLHNE___C_BCKPPDNMLED_OFFSET))(this);
	}
};
