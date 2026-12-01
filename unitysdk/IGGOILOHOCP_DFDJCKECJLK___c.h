#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define IGGOILOHOCP_DFDJCKECJLK___C_IMFEPLHFEKJ_OFFSET UNITYSDK_OFFSET(0x15C52000)
#define IGGOILOHOCP_DFDJCKECJLK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15C51FB0)
#define IGGOILOHOCP_DFDJCKECJLK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15C51FF0)

inline static constexpr unsigned int IGGOILOHOCP_DFDJCKECJLK___c_TypeDefinitionIndex = 76673;

class IGGOILOHOCP_DFDJCKECJLK___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32>, ::System::Boolean>** StaticGet___9__4_0()
	{
		return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32>, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(IGGOILOHOCP_DFDJCKECJLK___c_TypeDefinitionIndex)->GetStaticField(0x3AD80);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IGGOILOHOCP_DFDJCKECJLK___c_TypeDefinitionIndex)->GetStaticField(0x3AD88);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IGGOILOHOCP_DFDJCKECJLK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGGOILOHOCP_DFDJCKECJLK___C__CTOR_OFFSET))(this);
	}

	::System::Boolean IMFEPLHFEKJ(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32> GBFBDKHBGHL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Int32>))((::PBYTE)hIl2Cpp + IGGOILOHOCP_DFDJCKECJLK___C_IMFEPLHFEKJ_OFFSET))(this, GBFBDKHBGHL);
	}
};
