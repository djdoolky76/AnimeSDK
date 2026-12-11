#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Object; }

#define SYSTEM_COMPONENTMODEL_PASSWORDPROPERTYTEXTATTRIBUTE_EQUALS_OFFSET UNITYSDK_OFFSET(0x14A1E740)
#define SYSTEM_COMPONENTMODEL_PASSWORDPROPERTYTEXTATTRIBUTE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14A1E880)
#define SYSTEM_COMPONENTMODEL_PASSWORDPROPERTYTEXTATTRIBUTE_GET_PASSWORD_OFFSET UNITYSDK_OFFSET(0x14A1E870)
#define SYSTEM_COMPONENTMODEL_PASSWORDPROPERTYTEXTATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14A1E800)
#define SYSTEM_COMPONENTMODEL_PASSWORDPROPERTYTEXTATTRIBUTE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A1E7A0)
#define SYSTEM_COMPONENTMODEL_PASSWORDPROPERTYTEXTATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14A1E730)
#define SYSTEM_COMPONENTMODEL_PASSWORDPROPERTYTEXTATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14A1E720)

namespace System::ComponentModel
{
	inline static constexpr unsigned int PasswordPropertyTextAttribute_TypeDefinitionIndex = 49955;

	class PasswordPropertyTextAttribute : public ::System::Attribute
	{
	public:
		static ::System::ComponentModel::PasswordPropertyTextAttribute** StaticGet_No()
		{
			return (::System::ComponentModel::PasswordPropertyTextAttribute**)Il2CppClass::FromTypeDefinitionIndex(PasswordPropertyTextAttribute_TypeDefinitionIndex)->GetStaticField(0x26FF0, 2);
		}
		static ::System::ComponentModel::PasswordPropertyTextAttribute** StaticGet_Yes()
		{
			return (::System::ComponentModel::PasswordPropertyTextAttribute**)Il2CppClass::FromTypeDefinitionIndex(PasswordPropertyTextAttribute_TypeDefinitionIndex)->GetStaticField(0x26FF8, 2);
		}
		static ::System::ComponentModel::PasswordPropertyTextAttribute** StaticGet_Default()
		{
			return (::System::ComponentModel::PasswordPropertyTextAttribute**)Il2CppClass::FromTypeDefinitionIndex(PasswordPropertyTextAttribute_TypeDefinitionIndex)->GetStaticField(0x27000, 2);
		}
		::System::Boolean _Password_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PASSWORDPROPERTYTEXTATTRIBUTE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PASSWORDPROPERTYTEXTATTRIBUTE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::System::Boolean F954D1D97EE2940D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PASSWORDPROPERTYTEXTATTRIBUTE__CTOR_1_OFFSET))(this, F954D1D97EE2940D);
		}

		::System::Boolean Equals(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PASSWORDPROPERTYTEXTATTRIBUTE_EQUALS_OFFSET))(this, F16C4ECA8B1113D9);
		}

		::System::Boolean IsDefaultAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PASSWORDPROPERTYTEXTATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET))(this);
		}

		::System::Boolean get_Password()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PASSWORDPROPERTYTEXTATTRIBUTE_GET_PASSWORD_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_PASSWORDPROPERTYTEXTATTRIBUTE_GETHASHCODE_OFFSET))(this);
		}
	};
}
