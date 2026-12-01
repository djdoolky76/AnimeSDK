#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Share/EPropertyType.h"
#include "unitysdk/Share/EScenePropertyType.h"
#include "unitysdk/Share/ESkillPropertyType.h"
#include "unitysdk/System/Object.h"

#define SHARE_CPROPERTYHELPER_GETDIVISOR_1_OFFSET UNITYSDK_OFFSET(0x1F16A350)
#define SHARE_CPROPERTYHELPER_GETDIVISOR_2_OFFSET UNITYSDK_OFFSET(0x1F16A3A0)
#define SHARE_CPROPERTYHELPER_GETDIVISOR_3_OFFSET UNITYSDK_OFFSET(0x1F16A420)
#define SHARE_CPROPERTYHELPER_GETDIVISOR_OFFSET UNITYSDK_OFFSET(0x1F16A2B0)
#define SHARE_CPROPERTYHELPER_GET_PROPERTYPERSISTENCE_OFFSET UNITYSDK_OFFSET(0x1F169E50)
#define SHARE_CPROPERTYHELPER_GET_SCENEPROPERTYPERSISTENCE_OFFSET UNITYSDK_OFFSET(0x1F169EB0)
#define SHARE_CPROPERTYHELPER_ISPERSISTENCEPROPERTY_1_OFFSET UNITYSDK_OFFSET(0x1F16A640)
#define SHARE_CPROPERTYHELPER_ISPERSISTENCEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1F16A480)
#define SHARE_CPROPERTYHELPER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F169F10)

namespace Share
{
	inline static constexpr unsigned int CPropertyHelper_TypeDefinitionIndex = 10661;

	class CPropertyHelper : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Boolean>** StaticGet__ScenePropertyPersistence_k__BackingField()
		{
			return (::Il2CppArray<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(CPropertyHelper_TypeDefinitionIndex)->GetStaticField(0x7740);
		}
		static ::Il2CppArray<::System::Boolean>** StaticGet__PropertyPersistence_k__BackingField()
		{
			return (::Il2CppArray<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(CPropertyHelper_TypeDefinitionIndex)->GetStaticField(0x7748);
		}
		static ::System::Int32* StaticGet_TenDivisor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CPropertyHelper_TypeDefinitionIndex)->GetStaticField(0x3E50);
		}
		static ::System::Int32* StaticGet_OneDivisor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CPropertyHelper_TypeDefinitionIndex)->GetStaticField(0x3E54);
		}
		static ::System::Int32* StaticGet_OneHundredDivisor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CPropertyHelper_TypeDefinitionIndex)->GetStaticField(0x3E58);
		}
		static ::System::Int32* StaticGet_OneThousandDivisor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CPropertyHelper_TypeDefinitionIndex)->GetStaticField(0x3E5C);
		}
		static ::System::Int32* StaticGet_TenThousandDivisor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CPropertyHelper_TypeDefinitionIndex)->GetStaticField(0x3E60);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SHARE_CPROPERTYHELPER__CCTOR_OFFSET))();
		}

		static ::Il2CppArray<::System::Boolean>* get_PropertyPersistence()
		{
			return ((::Il2CppArray<::System::Boolean>*(*)())((::PBYTE)hIl2Cpp + SHARE_CPROPERTYHELPER_GET_PROPERTYPERSISTENCE_OFFSET))();
		}

		static ::Il2CppArray<::System::Boolean>* get_ScenePropertyPersistence()
		{
			return ((::Il2CppArray<::System::Boolean>*(*)())((::PBYTE)hIl2Cpp + SHARE_CPROPERTYHELPER_GET_SCENEPROPERTYPERSISTENCE_OFFSET))();
		}

		static ::System::Int32 GetDivisor(::Share::EPropertyType ePropertyType)
		{
			return ((::System::Int32(*)(::Share::EPropertyType))((::PBYTE)hIl2Cpp + SHARE_CPROPERTYHELPER_GETDIVISOR_OFFSET))(ePropertyType);
		}

		static ::System::Int32 GetDivisor_1(::System::Int32 ePropertyType)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SHARE_CPROPERTYHELPER_GETDIVISOR_1_OFFSET))(ePropertyType);
		}

		static ::System::Int32 GetDivisor_2(::Share::EScenePropertyType eScenePropertyType)
		{
			return ((::System::Int32(*)(::Share::EScenePropertyType))((::PBYTE)hIl2Cpp + SHARE_CPROPERTYHELPER_GETDIVISOR_2_OFFSET))(eScenePropertyType);
		}

		static ::System::Int32 GetDivisor_3(::Share::ESkillPropertyType ePropertyType)
		{
			return ((::System::Int32(*)(::Share::ESkillPropertyType))((::PBYTE)hIl2Cpp + SHARE_CPROPERTYHELPER_GETDIVISOR_3_OFFSET))(ePropertyType);
		}

		static ::System::Boolean IsPersistenceProperty(::Share::EPropertyType ePropertyType)
		{
			return ((::System::Boolean(*)(::Share::EPropertyType))((::PBYTE)hIl2Cpp + SHARE_CPROPERTYHELPER_ISPERSISTENCEPROPERTY_OFFSET))(ePropertyType);
		}

		static ::System::Boolean IsPersistenceProperty_1(::Share::EScenePropertyType ePropertyType)
		{
			return ((::System::Boolean(*)(::Share::EScenePropertyType))((::PBYTE)hIl2Cpp + SHARE_CPROPERTYHELPER_ISPERSISTENCEPROPERTY_1_OFFSET))(ePropertyType);
		}
	};
}
