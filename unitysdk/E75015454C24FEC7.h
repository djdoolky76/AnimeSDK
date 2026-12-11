#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define E75015454C24FEC7_B2F8B96236BD39B7_OFFSET UNITYSDK_OFFSET(0xC08CC30)
#define E75015454C24FEC7_F1FAE0545D129781_OFFSET UNITYSDK_OFFSET(0xC08CE10)
#define E75015454C24FEC7__CCTOR_OFFSET UNITYSDK_OFFSET(0xC08CC20)

inline static constexpr unsigned int E75015454C24FEC7_TypeDefinitionIndex = 11433;

class E75015454C24FEC7 : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_B1BE183A193FBAF2()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(E75015454C24FEC7_TypeDefinitionIndex)->GetStaticField(0x85A0, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E75015454C24FEC7__CCTOR_OFFSET))();
	}

	static ::System::String* B2F8B96236BD39B7(::System::String* BC2772C6F4507DEE)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + E75015454C24FEC7_B2F8B96236BD39B7_OFFSET))(BC2772C6F4507DEE);
	}

	static ::System::Void F1FAE0545D129781()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E75015454C24FEC7_F1FAE0545D129781_OFFSET))();
	}
};
