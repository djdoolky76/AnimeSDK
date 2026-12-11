#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Object; }

#define SYSTEM_COMPONENTMODEL_DESIGNTIMEVISIBLEATTRIBUTE_EQUALS_OFFSET UNITYSDK_OFFSET(0x14AEE290)
#define SYSTEM_COMPONENTMODEL_DESIGNTIMEVISIBLEATTRIBUTE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14AEE3E0)
#define SYSTEM_COMPONENTMODEL_DESIGNTIMEVISIBLEATTRIBUTE_GET_VISIBLE_OFFSET UNITYSDK_OFFSET(0x14AEE430)
#define SYSTEM_COMPONENTMODEL_DESIGNTIMEVISIBLEATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14AEE2F0)
#define SYSTEM_COMPONENTMODEL_DESIGNTIMEVISIBLEATTRIBUTE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14AEE350)
#define SYSTEM_COMPONENTMODEL_DESIGNTIMEVISIBLEATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14AEE3C0)
#define SYSTEM_COMPONENTMODEL_DESIGNTIMEVISIBLEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14AEE3D0)

namespace System::ComponentModel
{
	inline static constexpr unsigned int DesignTimeVisibleAttribute_TypeDefinitionIndex = 50576;

	class DesignTimeVisibleAttribute : public ::System::Attribute
	{
	public:
		static ::System::ComponentModel::DesignTimeVisibleAttribute** StaticGet_No()
		{
			return (::System::ComponentModel::DesignTimeVisibleAttribute**)Il2CppClass::FromTypeDefinitionIndex(DesignTimeVisibleAttribute_TypeDefinitionIndex)->GetStaticField(0x276D8, 2);
		}
		static ::System::ComponentModel::DesignTimeVisibleAttribute** StaticGet_Yes()
		{
			return (::System::ComponentModel::DesignTimeVisibleAttribute**)Il2CppClass::FromTypeDefinitionIndex(DesignTimeVisibleAttribute_TypeDefinitionIndex)->GetStaticField(0x276E0, 2);
		}
		static ::System::ComponentModel::DesignTimeVisibleAttribute** StaticGet_Default()
		{
			return (::System::ComponentModel::DesignTimeVisibleAttribute**)Il2CppClass::FromTypeDefinitionIndex(DesignTimeVisibleAttribute_TypeDefinitionIndex)->GetStaticField(0x276E8, 2);
		}
		::System::Boolean _Visible_k__BackingField; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGNTIMEVISIBLEATTRIBUTE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGNTIMEVISIBLEATTRIBUTE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Boolean A1C40090928E984D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGNTIMEVISIBLEATTRIBUTE__CTOR_1_OFFSET))(this, A1C40090928E984D);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGNTIMEVISIBLEATTRIBUTE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsDefaultAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGNTIMEVISIBLEATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGNTIMEVISIBLEATTRIBUTE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get_Visible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGNTIMEVISIBLEATTRIBUTE_GET_VISIBLE_OFFSET))(this);
		}
	};
}
