#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define A7E47E79399FC810_E94400D7AB1C8C0F_E86414FC2F293482_OFFSET UNITYSDK_OFFSET(0xB7C3C80)
#define A7E47E79399FC810_E94400D7AB1C8C0F_EE7B193EC5195590_OFFSET UNITYSDK_OFFSET(0xB7C3C10)
#define A7E47E79399FC810_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB7C3BC0)
#define A7E47E79399FC810_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xB7C3C00)

inline static constexpr unsigned int A7E47E79399FC810_E94400D7AB1C8C0F_TypeDefinitionIndex = 8867;

class A7E47E79399FC810_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::A7E47E79399FC810_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::A7E47E79399FC810_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(A7E47E79399FC810_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCA38, 2);
	}
	static ::System::Func_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>** StaticGet_F8BA93B702EE2946()
	{
		return (::System::Func_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(A7E47E79399FC810_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCA40, 2);
	}
	static ::System::Func_1<::System::String*>** StaticGet_B9B4AFD98DBE41A3()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(A7E47E79399FC810_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xCA48, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A7E47E79399FC810_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7E47E79399FC810_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::String* EE7B193EC5195590()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A7E47E79399FC810_E94400D7AB1C8C0F_EE7B193EC5195590_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* E86414FC2F293482(::System::String* A2844BA7B3ADC246)
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A7E47E79399FC810_E94400D7AB1C8C0F_E86414FC2F293482_OFFSET))(this, A2844BA7B3ADC246);
	}
};
