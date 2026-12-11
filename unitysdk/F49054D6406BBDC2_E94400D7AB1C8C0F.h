#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define F49054D6406BBDC2_E94400D7AB1C8C0F_A318BD9371681205_OFFSET UNITYSDK_OFFSET(0xCE15B60)
#define F49054D6406BBDC2_E94400D7AB1C8C0F_B49BBACE26937554_OFFSET UNITYSDK_OFFSET(0xCE15BB0)
#define F49054D6406BBDC2_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xCE15B10)
#define F49054D6406BBDC2_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xCE15B50)

inline static constexpr unsigned int F49054D6406BBDC2_E94400D7AB1C8C0F_TypeDefinitionIndex = 16395;

class F49054D6406BBDC2_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet_F82C7A521799EE3B()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(F49054D6406BBDC2_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10378, 2);
	}
	static ::System::Func_1<::System::String*>** StaticGet_FAF58D50F0163192()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(F49054D6406BBDC2_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10380, 2);
	}
	static ::F49054D6406BBDC2_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::F49054D6406BBDC2_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(F49054D6406BBDC2_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10388, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F49054D6406BBDC2_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::String* A318BD9371681205()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_E94400D7AB1C8C0F_A318BD9371681205_OFFSET))(this);
	}

	::System::String* B49BBACE26937554()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F49054D6406BBDC2_E94400D7AB1C8C0F_B49BBACE26937554_OFFSET))(this);
	}
};
