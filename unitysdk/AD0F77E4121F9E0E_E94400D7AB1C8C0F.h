#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }

#define AD0F77E4121F9E0E_E94400D7AB1C8C0F_AC279C63D8C3E47A_OFFSET UNITYSDK_OFFSET(0xC12CAD0)
#define AD0F77E4121F9E0E_E94400D7AB1C8C0F_EC68AA9DF8D87ADE_OFFSET UNITYSDK_OFFSET(0xC12CAF0)
#define AD0F77E4121F9E0E_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xC12CA80)
#define AD0F77E4121F9E0E_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xC12CAC0)

inline static constexpr unsigned int AD0F77E4121F9E0E_E94400D7AB1C8C0F_TypeDefinitionIndex = 11659;

class AD0F77E4121F9E0E_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Func_2<::System::String*, ::System::Boolean>** StaticGet_B9FEF8E155CF0626()
	{
		return (::System::Func_2<::System::String*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AD0F77E4121F9E0E_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xEDB0, 2);
	}
	static ::AD0F77E4121F9E0E_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::AD0F77E4121F9E0E_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(AD0F77E4121F9E0E_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xEDB8, 2);
	}
	static ::System::Comparison_1<::System::String*>** StaticGet_FE635B6D92531ED1()
	{
		return (::System::Comparison_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AD0F77E4121F9E0E_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xEDC0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AD0F77E4121F9E0E_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD0F77E4121F9E0E_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Boolean AC279C63D8C3E47A(::System::String* FE365B8C6E97B6BF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AD0F77E4121F9E0E_E94400D7AB1C8C0F_AC279C63D8C3E47A_OFFSET))(this, FE365B8C6E97B6BF);
	}

	::System::Int32 EC68AA9DF8D87ADE(::System::String* BF834F5665C88EA2, ::System::String* E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AD0F77E4121F9E0E_E94400D7AB1C8C0F_EC68AA9DF8D87ADE_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};
