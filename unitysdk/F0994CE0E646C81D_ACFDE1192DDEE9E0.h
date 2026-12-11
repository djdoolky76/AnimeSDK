#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define F0994CE0E646C81D_ACFDE1192DDEE9E0__CCTOR_OFFSET UNITYSDK_OFFSET(0xAB25150)
#define F0994CE0E646C81D_ACFDE1192DDEE9E0__CTOR_OFFSET UNITYSDK_OFFSET(0xAB25140)

inline static constexpr unsigned int F0994CE0E646C81D_ACFDE1192DDEE9E0_TypeDefinitionIndex = 4143;

class F0994CE0E646C81D_ACFDE1192DDEE9E0 : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_AB3CA5FA940B4085()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(F0994CE0E646C81D_ACFDE1192DDEE9E0_TypeDefinitionIndex)->GetStaticField(0xAFF0, 2);
	}
	static ::System::String** StaticGet_AD88910A8D6B3713()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(F0994CE0E646C81D_ACFDE1192DDEE9E0_TypeDefinitionIndex)->GetStaticField(0xAFF8, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F0994CE0E646C81D_ACFDE1192DDEE9E0__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F0994CE0E646C81D_ACFDE1192DDEE9E0__CCTOR_OFFSET))();
	}
};
