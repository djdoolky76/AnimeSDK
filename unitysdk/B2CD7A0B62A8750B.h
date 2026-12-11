#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Reflection { class FieldInfo; }
namespace miHoYo::HYG { class TMPStyleLanguageConfig; }

#define B2CD7A0B62A8750B_AD1A8E141AB70019_OFFSET UNITYSDK_OFFSET(0xCC7AF10)
#define B2CD7A0B62A8750B_BCA632B17F665B6C_OFFSET UNITYSDK_OFFSET(0xCC7B6B0)
#define B2CD7A0B62A8750B_EC721F9AF2A8196C_OFFSET UNITYSDK_OFFSET(0xCC7B2D0)
#define B2CD7A0B62A8750B_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xCC7ACE0)
#define B2CD7A0B62A8750B_FC42F8158F3EC722_OFFSET UNITYSDK_OFFSET(0xCC7B970)
#define B2CD7A0B62A8750B__CCTOR_OFFSET UNITYSDK_OFFSET(0xCC7B1D0)

inline static constexpr unsigned int B2CD7A0B62A8750B_TypeDefinitionIndex = 15842;

class B2CD7A0B62A8750B : public ::System::Object
{
public:
	static ::System::Reflection::FieldInfo** StaticGet_FB3C7901054A019F()
	{
		return (::System::Reflection::FieldInfo**)Il2CppClass::FromTypeDefinitionIndex(B2CD7A0B62A8750B_TypeDefinitionIndex)->GetStaticField(0x101A8, 2);
	}
	static ::miHoYo::HYG::TMPStyleLanguageConfig** StaticGet_FC5DBCD28652AF26()
	{
		return (::miHoYo::HYG::TMPStyleLanguageConfig**)Il2CppClass::FromTypeDefinitionIndex(B2CD7A0B62A8750B_TypeDefinitionIndex)->GetStaticField(0x101B0, 2);
	}
	static ::System::Reflection::FieldInfo** StaticGet_EC6B83351AD11612()
	{
		return (::System::Reflection::FieldInfo**)Il2CppClass::FromTypeDefinitionIndex(B2CD7A0B62A8750B_TypeDefinitionIndex)->GetStaticField(0x101B8, 2);
	}
	static ::System::Reflection::FieldInfo** StaticGet_B0B767D27334F251()
	{
		return (::System::Reflection::FieldInfo**)Il2CppClass::FromTypeDefinitionIndex(B2CD7A0B62A8750B_TypeDefinitionIndex)->GetStaticField(0x101C0, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_A101A76D4F9F2C15()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(B2CD7A0B62A8750B_TypeDefinitionIndex)->GetStaticField(0x101C8, 2);
	}
	static ::System::Boolean* StaticGet_F5C1C1E3E985803A()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(B2CD7A0B62A8750B_TypeDefinitionIndex)->GetStaticField(0x8EA4, 1);
	}
	static ::System::UInt32* StaticGet_ECABFBF403482A80()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(B2CD7A0B62A8750B_TypeDefinitionIndex)->GetStaticField(0x8EA8, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B2CD7A0B62A8750B__CCTOR_OFFSET))();
	}

	static ::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B2CD7A0B62A8750B_F86C5D467503C278_OFFSET))();
	}

	static ::System::Void AD1A8E141AB70019()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B2CD7A0B62A8750B_AD1A8E141AB70019_OFFSET))();
	}

	static ::System::Void EC721F9AF2A8196C(::Proto::LanguageType F4D425C4C953716C)
	{
		return ((::System::Void(*)(::Proto::LanguageType))((::PBYTE)hIl2Cpp + B2CD7A0B62A8750B_EC721F9AF2A8196C_OFFSET))(F4D425C4C953716C);
	}

	static ::System::Void BCA632B17F665B6C()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B2CD7A0B62A8750B_BCA632B17F665B6C_OFFSET))();
	}

	static ::System::Void FC42F8158F3EC722()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B2CD7A0B62A8750B_FC42F8158F3EC722_OFFSET))();
	}
};
