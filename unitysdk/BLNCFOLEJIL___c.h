#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Reflection { class ConstructorInfo; }
namespace System::Reflection { class ParameterInfo; }

#define BLNCFOLEJIL___C_CCBIPKGPFFM_OFFSET UNITYSDK_OFFSET(0x206266F0)
#define BLNCFOLEJIL___C_JHIOHGNFPKC_OFFSET UNITYSDK_OFFSET(0x20626690)
#define BLNCFOLEJIL___C_MIKCNPKBLGK_OFFSET UNITYSDK_OFFSET(0x20626780)
#define BLNCFOLEJIL___C_NKMFGBMKMAI_OFFSET UNITYSDK_OFFSET(0x206266C0)
#define BLNCFOLEJIL___C_PAEFJMCPMEH_OFFSET UNITYSDK_OFFSET(0x20626720)
#define BLNCFOLEJIL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x20626640)
#define BLNCFOLEJIL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x20626680)

inline static constexpr unsigned int BLNCFOLEJIL___c_TypeDefinitionIndex = 30105;

class BLNCFOLEJIL___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Type*, ::System::String*>** StaticGet___9__34_1()
	{
		return (::System::Func_2<::System::Type*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BLNCFOLEJIL___c_TypeDefinitionIndex)->GetStaticField(0x278D0);
	}
	static ::System::Func_2<::System::Reflection::ParameterInfo*, ::System::Type*>** StaticGet___9__109_0()
	{
		return (::System::Func_2<::System::Reflection::ParameterInfo*, ::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(BLNCFOLEJIL___c_TypeDefinitionIndex)->GetStaticField(0x278D8);
	}
	static ::System::Func_2<::System::Type*, ::System::String*>** StaticGet___9__34_0()
	{
		return (::System::Func_2<::System::Type*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BLNCFOLEJIL___c_TypeDefinitionIndex)->GetStaticField(0x278E0);
	}
	static ::System::Func_2<::System::Reflection::ConstructorInfo*, ::System::Boolean>** StaticGet___9__125_0()
	{
		return (::System::Func_2<::System::Reflection::ConstructorInfo*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BLNCFOLEJIL___c_TypeDefinitionIndex)->GetStaticField(0x278E8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BLNCFOLEJIL___c_TypeDefinitionIndex)->GetStaticField(0x278F0);
	}
	static ::System::Func_2<::System::Reflection::ParameterInfo*, ::System::Type*>** StaticGet___9__101_0()
	{
		return (::System::Func_2<::System::Reflection::ParameterInfo*, ::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(BLNCFOLEJIL___c_TypeDefinitionIndex)->GetStaticField(0x278F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BLNCFOLEJIL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLNCFOLEJIL___C__CTOR_OFFSET))(this);
	}

	::System::String* JHIOHGNFPKC(::System::Type* FMFNCMCILOL)
	{
		return ((::System::String*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + BLNCFOLEJIL___C_JHIOHGNFPKC_OFFSET))(this, FMFNCMCILOL);
	}

	::System::Type* NKMFGBMKMAI(::System::Reflection::ParameterInfo* LIAKPCCGNHN)
	{
		return ((::System::Type*(*)(::PVOID, ::System::Reflection::ParameterInfo*))((::PBYTE)hIl2Cpp + BLNCFOLEJIL___C_NKMFGBMKMAI_OFFSET))(this, LIAKPCCGNHN);
	}

	::System::Type* CCBIPKGPFFM(::System::Reflection::ParameterInfo* LIAKPCCGNHN)
	{
		return ((::System::Type*(*)(::PVOID, ::System::Reflection::ParameterInfo*))((::PBYTE)hIl2Cpp + BLNCFOLEJIL___C_CCBIPKGPFFM_OFFSET))(this, LIAKPCCGNHN);
	}

	::System::Boolean PAEFJMCPMEH(::System::Reflection::ConstructorInfo* FCHGCOHPANN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Reflection::ConstructorInfo*))((::PBYTE)hIl2Cpp + BLNCFOLEJIL___C_PAEFJMCPMEH_OFFSET))(this, FCHGCOHPANN);
	}

	::System::String* MIKCNPKBLGK(::System::Type* FMFNCMCILOL)
	{
		return ((::System::String*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + BLNCFOLEJIL___C_MIKCNPKBLGK_OFFSET))(this, FMFNCMCILOL);
	}
};
