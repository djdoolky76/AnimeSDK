#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace miHoYo::HYG::Download { class ResPackageEntry; }

#define A08A18A961613E8D_E94400D7AB1C8C0F_A7EB5CA6BE538E3C_OFFSET UNITYSDK_OFFSET(0xCA01060)
#define A08A18A961613E8D_E94400D7AB1C8C0F_AF0608423C783311_OFFSET UNITYSDK_OFFSET(0xCA00FC0)
#define A08A18A961613E8D_E94400D7AB1C8C0F_E7CB0D8F7DACCBA7_OFFSET UNITYSDK_OFFSET(0xCA01230)
#define A08A18A961613E8D_E94400D7AB1C8C0F_F42C90AC36669083_OFFSET UNITYSDK_OFFSET(0xCA010B0)
#define A08A18A961613E8D_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xCA00F70)
#define A08A18A961613E8D_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xCA00FB0)

inline static constexpr unsigned int A08A18A961613E8D_E94400D7AB1C8C0F_TypeDefinitionIndex = 15212;

class A08A18A961613E8D_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Action** StaticGet_E2C3C53237D2E647()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(A08A18A961613E8D_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xFEA8, 2);
	}
	static ::System::Func_2<::miHoYo::HYG::Download::ResPackageEntry*, ::System::Boolean>** StaticGet_F273D7CE38B9AC92()
	{
		return (::System::Func_2<::miHoYo::HYG::Download::ResPackageEntry*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(A08A18A961613E8D_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xFEB0, 2);
	}
	static ::A08A18A961613E8D_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::A08A18A961613E8D_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(A08A18A961613E8D_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xFEB8, 2);
	}
	static ::System::Func_2<::System::String*, ::System::Boolean>** StaticGet_AAC3BB2411C29ED0()
	{
		return (::System::Func_2<::System::String*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(A08A18A961613E8D_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xFEC0, 2);
	}
	static ::System::Func_2<::System::String*, ::System::Boolean>** StaticGet_ABDA8BBD4DA8021B()
	{
		return (::System::Func_2<::System::String*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(A08A18A961613E8D_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xFEC8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A08A18A961613E8D_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A08A18A961613E8D_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void AF0608423C783311()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A08A18A961613E8D_E94400D7AB1C8C0F_AF0608423C783311_OFFSET))(this);
	}

	::System::Boolean A7EB5CA6BE538E3C(::System::String* B672955B96487E21)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A08A18A961613E8D_E94400D7AB1C8C0F_A7EB5CA6BE538E3C_OFFSET))(this, B672955B96487E21);
	}

	::System::Boolean F42C90AC36669083(::System::String* F70FDBCF6787E861)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A08A18A961613E8D_E94400D7AB1C8C0F_F42C90AC36669083_OFFSET))(this, F70FDBCF6787E861);
	}

	::System::Boolean E7CB0D8F7DACCBA7(::miHoYo::HYG::Download::ResPackageEntry* A01AB0D7C9C0C53B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Download::ResPackageEntry*))((::PBYTE)hIl2Cpp + A08A18A961613E8D_E94400D7AB1C8C0F_E7CB0D8F7DACCBA7_OFFSET))(this, A01AB0D7C9C0C53B);
	}
};
