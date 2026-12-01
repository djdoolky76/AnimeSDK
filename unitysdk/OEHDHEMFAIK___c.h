#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define OEHDHEMFAIK___C_CCAFLAEOIGL_OFFSET UNITYSDK_OFFSET(0x1F155490)
#define OEHDHEMFAIK___C_ENJBGFHBKML_OFFSET UNITYSDK_OFFSET(0x1F1554B0)
#define OEHDHEMFAIK___C_FGGAEGIFHBG_OFFSET UNITYSDK_OFFSET(0x1F1554A0)
#define OEHDHEMFAIK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F155440)
#define OEHDHEMFAIK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1F155480)

inline static constexpr unsigned int OEHDHEMFAIK___c_TypeDefinitionIndex = 17531;

class OEHDHEMFAIK___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32>, ::System::Int32>** StaticGet___9__3_2()
	{
		return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32>, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OEHDHEMFAIK___c_TypeDefinitionIndex)->GetStaticField(0x7AC0);
	}
	static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32>, ::System::Int32>** StaticGet___9__3_1()
	{
		return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32>, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OEHDHEMFAIK___c_TypeDefinitionIndex)->GetStaticField(0x7AC8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OEHDHEMFAIK___c_TypeDefinitionIndex)->GetStaticField(0x7AD0);
	}
	static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32>, ::System::Int32>** StaticGet___9__3_0()
	{
		return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32>, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OEHDHEMFAIK___c_TypeDefinitionIndex)->GetStaticField(0x7AD8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OEHDHEMFAIK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEHDHEMFAIK___C__CTOR_OFFSET))(this);
	}

	::System::Int32 CCAFLAEOIGL(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32> LDJPOHFEHGB)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32>))((::PBYTE)hIl2Cpp + OEHDHEMFAIK___C_CCAFLAEOIGL_OFFSET))(this, LDJPOHFEHGB);
	}

	::System::Int32 FGGAEGIFHBG(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32> LDJPOHFEHGB)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32>))((::PBYTE)hIl2Cpp + OEHDHEMFAIK___C_FGGAEGIFHBG_OFFSET))(this, LDJPOHFEHGB);
	}

	::System::Int32 ENJBGFHBKML(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32> LDJPOHFEHGB)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32>))((::PBYTE)hIl2Cpp + OEHDHEMFAIK___C_ENJBGFHBKML_OFFSET))(this, LDJPOHFEHGB);
	}
};
