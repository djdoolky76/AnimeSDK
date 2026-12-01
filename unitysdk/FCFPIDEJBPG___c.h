#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define FCFPIDEJBPG___C_BCKPPDNMLED_OFFSET UNITYSDK_OFFSET(0x17EABCA0)
#define FCFPIDEJBPG___C_FKBCOFPOGBF_OFFSET UNITYSDK_OFFSET(0x17EABCE0)
#define FCFPIDEJBPG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17EABC50)
#define FCFPIDEJBPG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17EABC90)

inline static constexpr unsigned int FCFPIDEJBPG___c_TypeDefinitionIndex = 39531;

class FCFPIDEJBPG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FCFPIDEJBPG___c_TypeDefinitionIndex)->GetStaticField(0x463E0);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__0_6()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FCFPIDEJBPG___c_TypeDefinitionIndex)->GetStaticField(0x463E8);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__0_2()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(FCFPIDEJBPG___c_TypeDefinitionIndex)->GetStaticField(0x463F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FCFPIDEJBPG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFPIDEJBPG___C__CTOR_OFFSET))(this);
	}

	::System::String* BCKPPDNMLED()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFPIDEJBPG___C_BCKPPDNMLED_OFFSET))(this);
	}

	::System::Boolean FKBCOFPOGBF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFPIDEJBPG___C_FKBCOFPOGBF_OFFSET))(this);
	}
};
