#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HFLECJCLMOM.h"
#include "unitysdk/JHHOAFFPMGI.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class CLBCAAJKIFJ;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JNLBCEKLJCL___C_IJHIIFGDADH_OFFSET UNITYSDK_OFFSET(0x18F23010)
#define JNLBCEKLJCL___C_NHFKEGKKJED_OFFSET UNITYSDK_OFFSET(0x18F23020)
#define JNLBCEKLJCL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18F22FC0)
#define JNLBCEKLJCL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18F23000)

inline static constexpr unsigned int JNLBCEKLJCL___c_TypeDefinitionIndex = 86666;

class JNLBCEKLJCL___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::JHHOAFFPMGI, ::CLBCAAJKIFJ*>, ::JHHOAFFPMGI>** StaticGet___9__5_1()
	{
		return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::JHHOAFFPMGI, ::CLBCAAJKIFJ*>, ::JHHOAFFPMGI>**)Il2CppClass::FromTypeDefinitionIndex(JNLBCEKLJCL___c_TypeDefinitionIndex)->GetStaticField(0x4F570);
	}
	static ::System::Func_2<::System::ValueTuple_2<::JHHOAFFPMGI, ::System::Collections::Generic::List_1<::HFLECJCLMOM>*>, ::System::Boolean>** StaticGet___9__6_1()
	{
		return (::System::Func_2<::System::ValueTuple_2<::JHHOAFFPMGI, ::System::Collections::Generic::List_1<::HFLECJCLMOM>*>, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JNLBCEKLJCL___c_TypeDefinitionIndex)->GetStaticField(0x4F578);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JNLBCEKLJCL___c_TypeDefinitionIndex)->GetStaticField(0x4F580);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JNLBCEKLJCL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNLBCEKLJCL___C__CTOR_OFFSET))(this);
	}

	::System::Boolean IJHIIFGDADH(::System::ValueTuple_2<::JHHOAFFPMGI, ::System::Collections::Generic::List_1<::HFLECJCLMOM>*> LDJPOHFEHGB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::ValueTuple_2<::JHHOAFFPMGI, ::System::Collections::Generic::List_1<::HFLECJCLMOM>*>))((::PBYTE)hIl2Cpp + JNLBCEKLJCL___C_IJHIIFGDADH_OFFSET))(this, LDJPOHFEHGB);
	}

	::JHHOAFFPMGI NHFKEGKKJED(::System::Collections::Generic::KeyValuePair_2<::JHHOAFFPMGI, ::CLBCAAJKIFJ*> LDJPOHFEHGB)
	{
		return ((::JHHOAFFPMGI(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::JHHOAFFPMGI, ::CLBCAAJKIFJ*>))((::PBYTE)hIl2Cpp + JNLBCEKLJCL___C_NHFKEGKKJED_OFFSET))(this, LDJPOHFEHGB);
	}
};
