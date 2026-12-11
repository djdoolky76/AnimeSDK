#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/TypeDescriptionProvider.h"
#include "unitysdk/System/Guid.h"

namespace System { class Attribute; }
namespace System { class IServiceProvider; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections { class Hashtable; }
namespace System::Collections { class ICollection; }
namespace System::Collections { class IDictionary; }
namespace System::ComponentModel { class AttributeCollection; }
namespace System::ComponentModel { class EventDescriptor; }
namespace System::ComponentModel { class EventDescriptorCollection; }
namespace System::ComponentModel { class ICustomTypeDescriptor; }
namespace System::ComponentModel { class IExtenderProvider; }
namespace System::ComponentModel { class PropertyDescriptor; }
namespace System::ComponentModel { class PropertyDescriptorCollection; }
namespace System::ComponentModel { class ReflectTypeDescriptionProvider_ReflectedTypeData; }
namespace System::ComponentModel { class TypeConverter; }
namespace System::Reflection { class MemberInfo; }
namespace System::Reflection { class Module; }

#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_ADDEDITORTABLE_OFFSET UNITYSDK_OFFSET(0x145FECE0)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_CREATEINSTANCE_1_OFFSET UNITYSDK_OFFSET(0x146000A0)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x145FC7C0)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x14602080)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETCACHE_OFFSET UNITYSDK_OFFSET(0x145FC470)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETCLASSNAME_OFFSET UNITYSDK_OFFSET(0x145FEA10)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETCOMPONENTNAME_OFFSET UNITYSDK_OFFSET(0x146002B0)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETCONVERTER_OFFSET UNITYSDK_OFFSET(0x14602780)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETDEFAULTEVENT_OFFSET UNITYSDK_OFFSET(0x145FE630)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETDEFAULTPROPERTY_OFFSET UNITYSDK_OFFSET(0x145FE810)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEDITORTABLE_OFFSET UNITYSDK_OFFSET(0x146027B0)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEDITOR_OFFSET UNITYSDK_OFFSET(0x145FC430)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEVENTS_OFFSET UNITYSDK_OFFSET(0x145FDED0)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x145FDD90)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDCLASSNAME_OFFSET UNITYSDK_OFFSET(0x145FEC20)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDCOMPONENTNAME_OFFSET UNITYSDK_OFFSET(0x14600260)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDCONVERTER_OFFSET UNITYSDK_OFFSET(0x14602730)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDDEFAULTEVENT_OFFSET UNITYSDK_OFFSET(0x145FEBD0)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDDEFAULTPROPERTY_OFFSET UNITYSDK_OFFSET(0x145FD130)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDEDITOR_OFFSET UNITYSDK_OFFSET(0x145FC3E0)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDEVENTS_OFFSET UNITYSDK_OFFSET(0x145FB080)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDPROPERTIES_OFFSET UNITYSDK_OFFSET(0x146002E0)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDPROPERTYOWNER_OFFSET UNITYSDK_OFFSET(0x145FEC80)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDTYPEDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x145FECD0)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDERPROVIDERS_OFFSET UNITYSDK_OFFSET(0x145FE210)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDERS_OFFSET UNITYSDK_OFFSET(0x145FD140)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETFULLCOMPONENTNAME_OFFSET UNITYSDK_OFFSET(0x145FEA80)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETPOPULATEDTYPES_OFFSET UNITYSDK_OFFSET(0x146019E0)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETPROPERTIES_OFFSET UNITYSDK_OFFSET(0x145FCB70)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETPROPERTYOWNER_OFFSET UNITYSDK_OFFSET(0x145FC780)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETREFLECTIONTYPE_OFFSET UNITYSDK_OFFSET(0x14603810)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETTYPEDATA_OFFSET UNITYSDK_OFFSET(0x145FCBA0)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETTYPEDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x14602070)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETTYPEFROMNAME_OFFSET UNITYSDK_OFFSET(0x145FDDC0)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GET_EXTENDERPROVIDERKEY_OFFSET UNITYSDK_OFFSET(0x14602030)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GET_INTRINSICTYPECONVERTERS_OFFSET UNITYSDK_OFFSET(0x145FB0C0)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_ISPOPULATED_OFFSET UNITYSDK_OFFSET(0x145FEBE0)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTGETATTRIBUTES_1_OFFSET UNITYSDK_OFFSET(0x14602C70)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTGETATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x145FBF60)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTGETEVENTS_OFFSET UNITYSDK_OFFSET(0x145FB6E0)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTGETEXTENDEDPROPERTIES_OFFSET UNITYSDK_OFFSET(0x146008C0)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTGETPROPERTIES_OFFSET UNITYSDK_OFFSET(0x145FEFD0)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFRESH_OFFSET UNITYSDK_OFFSET(0x146037C0)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_SEARCHINTRINSICTABLE_OFFSET UNITYSDK_OFFSET(0x145FF7B0)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER__CCTOR_OFFSET UNITYSDK_OFFSET(0x145FC890)
#define SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x146030F0)

namespace System::ComponentModel
{
	inline static constexpr unsigned int ReflectTypeDescriptionProvider_TypeDefinitionIndex = 49566;

	class ReflectTypeDescriptionProvider : public ::System::ComponentModel::TypeDescriptionProvider
	{
	public:
		static ::System::Object** StaticGet__dictionaryKey()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ReflectTypeDescriptionProvider_TypeDefinitionIndex)->GetStaticField(0x26C48, 2);
		}
		static ::System::Object** StaticGet__intrinsicNullableKey()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ReflectTypeDescriptionProvider_TypeDefinitionIndex)->GetStaticField(0x26C50, 2);
		}
		static ::System::Collections::Hashtable** StaticGet__eventCache()
		{
			return (::System::Collections::Hashtable**)Il2CppClass::FromTypeDefinitionIndex(ReflectTypeDescriptionProvider_TypeDefinitionIndex)->GetStaticField(0x26C58, 2);
		}
		static ::Il2CppArray<::System::Type*>** StaticGet__typeConstructor()
		{
			return (::Il2CppArray<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(ReflectTypeDescriptionProvider_TypeDefinitionIndex)->GetStaticField(0x26C60, 2);
		}
		static ::System::Collections::Hashtable** StaticGet__intrinsicTypeConverters()
		{
			return (::System::Collections::Hashtable**)Il2CppClass::FromTypeDefinitionIndex(ReflectTypeDescriptionProvider_TypeDefinitionIndex)->GetStaticField(0x26C68, 2);
		}
		static ::System::Object** StaticGet__internalSyncObject()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ReflectTypeDescriptionProvider_TypeDefinitionIndex)->GetStaticField(0x26C70, 2);
		}
		static ::System::Collections::Hashtable** StaticGet__editorTables()
		{
			return (::System::Collections::Hashtable**)Il2CppClass::FromTypeDefinitionIndex(ReflectTypeDescriptionProvider_TypeDefinitionIndex)->GetStaticField(0x26C78, 2);
		}
		static ::System::Collections::Hashtable** StaticGet__propertyCache()
		{
			return (::System::Collections::Hashtable**)Il2CppClass::FromTypeDefinitionIndex(ReflectTypeDescriptionProvider_TypeDefinitionIndex)->GetStaticField(0x26C80, 2);
		}
		static ::System::Collections::Hashtable** StaticGet__extendedPropertyCache()
		{
			return (::System::Collections::Hashtable**)Il2CppClass::FromTypeDefinitionIndex(ReflectTypeDescriptionProvider_TypeDefinitionIndex)->GetStaticField(0x26C88, 2);
		}
		static ::Il2CppArray<::System::Type*>** StaticGet__skipInterfaceAttributeList()
		{
			return (::Il2CppArray<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(ReflectTypeDescriptionProvider_TypeDefinitionIndex)->GetStaticField(0x26C90, 2);
		}
		static ::System::Object** StaticGet__intrinsicReferenceKey()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ReflectTypeDescriptionProvider_TypeDefinitionIndex)->GetStaticField(0x26C98, 2);
		}
		static ::System::Collections::Hashtable** StaticGet__attributeCache()
		{
			return (::System::Collections::Hashtable**)Il2CppClass::FromTypeDefinitionIndex(ReflectTypeDescriptionProvider_TypeDefinitionIndex)->GetStaticField(0x26CA0, 2);
		}
		static ::System::Guid* StaticGet__extenderPropertiesKey()
		{
			return (::System::Guid*)Il2CppClass::FromTypeDefinitionIndex(ReflectTypeDescriptionProvider_TypeDefinitionIndex)->GetStaticField(0xA664, 1);
		}
		static ::System::Guid* StaticGet__extenderProviderPropertiesKey()
		{
			return (::System::Guid*)Il2CppClass::FromTypeDefinitionIndex(ReflectTypeDescriptionProvider_TypeDefinitionIndex)->GetStaticField(0xA674, 1);
		}
		static ::System::Guid* StaticGet__extenderProviderKey()
		{
			return (::System::Guid*)Il2CppClass::FromTypeDefinitionIndex(ReflectTypeDescriptionProvider_TypeDefinitionIndex)->GetStaticField(0xA684, 1);
		}
		::System::Collections::Hashtable* _typeData; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER__CTOR_OFFSET))(this);
		}

		::System::ComponentModel::EventDescriptorCollection* GetExtendedEvents(::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::ComponentModel::EventDescriptorCollection*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDEVENTS_OFFSET))(this, F8485DE5DDA91C0A);
		}

		static ::System::Collections::Hashtable* get_IntrinsicTypeConverters()
		{
			return ((::System::Collections::Hashtable*(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GET_INTRINSICTYPECONVERTERS_OFFSET))();
		}

		static ::Il2CppArray<::System::ComponentModel::EventDescriptor*>* ReflectGetEvents(::System::Type* F001312809ED3B48)
		{
			return ((::Il2CppArray<::System::ComponentModel::EventDescriptor*>*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTGETEVENTS_OFFSET))(F001312809ED3B48);
		}

		static ::Il2CppArray<::System::Attribute*>* ReflectGetAttributes(::System::Reflection::MemberInfo* E5FB7B2459A7C620)
		{
			return ((::Il2CppArray<::System::Attribute*>*(*)(::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTGETATTRIBUTES_OFFSET))(E5FB7B2459A7C620);
		}

		::System::Object* GetExtendedEditor(::System::Object* F8485DE5DDA91C0A, ::System::Type* EFB0B6F4E34A40C6)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDEDITOR_OFFSET))(this, F8485DE5DDA91C0A, EFB0B6F4E34A40C6);
		}

		::System::Collections::IDictionary* GetCache(::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::Collections::IDictionary*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETCACHE_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Object* GetPropertyOwner(::System::Type* F001312809ED3B48, ::System::Object* F8485DE5DDA91C0A, ::System::ComponentModel::PropertyDescriptor* A74E203FBDCE47B5)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Type*, ::System::Object*, ::System::ComponentModel::PropertyDescriptor*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETPROPERTYOWNER_OFFSET))(this, F001312809ED3B48, F8485DE5DDA91C0A, A74E203FBDCE47B5);
		}

		static ::System::Object* CreateInstance(::System::Type* EB78034AE57B0C88, ::System::Type* A352B07B1F3D0A71)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_CREATEINSTANCE_OFFSET))(EB78034AE57B0C88, A352B07B1F3D0A71);
		}

		::System::ComponentModel::PropertyDescriptorCollection* GetProperties(::System::Type* F001312809ED3B48)
		{
			return ((::System::ComponentModel::PropertyDescriptorCollection*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETPROPERTIES_OFFSET))(this, F001312809ED3B48);
		}

		::System::ComponentModel::PropertyDescriptor* GetExtendedDefaultProperty(::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::ComponentModel::PropertyDescriptor*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDDEFAULTPROPERTY_OFFSET))(this, F8485DE5DDA91C0A);
		}

		static ::Il2CppArray<::System::ComponentModel::IExtenderProvider*>* GetExtenders(::System::Collections::ICollection* F1E6B81FCABF775F, ::System::Object* F8485DE5DDA91C0A, ::System::Collections::IDictionary* EA5FCA61FB827CDF)
		{
			return ((::Il2CppArray<::System::ComponentModel::IExtenderProvider*>*(*)(::System::Collections::ICollection*, ::System::Object*, ::System::Collections::IDictionary*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDERS_OFFSET))(F1E6B81FCABF775F, F8485DE5DDA91C0A, EA5FCA61FB827CDF);
		}

		::System::ComponentModel::AttributeCollection* GetExtendedAttributes(::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::ComponentModel::AttributeCollection*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDATTRIBUTES_OFFSET))(this, F8485DE5DDA91C0A);
		}

		static ::System::Type* GetTypeFromName(::System::String* F4332CE61B24CE2F)
		{
			return ((::System::Type*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETTYPEFROMNAME_OFFSET))(F4332CE61B24CE2F);
		}

		::System::ComponentModel::EventDescriptorCollection* GetEvents(::System::Type* F001312809ED3B48)
		{
			return ((::System::ComponentModel::EventDescriptorCollection*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEVENTS_OFFSET))(this, F001312809ED3B48);
		}

		::Il2CppArray<::System::ComponentModel::IExtenderProvider*>* GetExtenderProviders(::System::Object* F8485DE5DDA91C0A)
		{
			return ((::Il2CppArray<::System::ComponentModel::IExtenderProvider*>*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDERPROVIDERS_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::ComponentModel::EventDescriptor* GetDefaultEvent(::System::Type* F001312809ED3B48, ::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::ComponentModel::EventDescriptor*(*)(::PVOID, ::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETDEFAULTEVENT_OFFSET))(this, F001312809ED3B48, F8485DE5DDA91C0A);
		}

		::System::ComponentModel::PropertyDescriptor* GetDefaultProperty(::System::Type* F001312809ED3B48, ::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::ComponentModel::PropertyDescriptor*(*)(::PVOID, ::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETDEFAULTPROPERTY_OFFSET))(this, F001312809ED3B48, F8485DE5DDA91C0A);
		}

		::System::String* GetClassName(::System::Type* F001312809ED3B48)
		{
			return ((::System::String*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETCLASSNAME_OFFSET))(this, F001312809ED3B48);
		}

		::System::String* GetFullComponentName(::System::Object* E840D415314A6831)
		{
			return ((::System::String*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETFULLCOMPONENTNAME_OFFSET))(this, E840D415314A6831);
		}

		::System::ComponentModel::EventDescriptor* GetExtendedDefaultEvent(::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::ComponentModel::EventDescriptor*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDDEFAULTEVENT_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Boolean IsPopulated(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_ISPOPULATED_OFFSET))(this, F001312809ED3B48);
		}

		::System::String* GetExtendedClassName(::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::String*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDCLASSNAME_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Object* GetExtendedPropertyOwner(::System::Object* F8485DE5DDA91C0A, ::System::ComponentModel::PropertyDescriptor* A74E203FBDCE47B5)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::ComponentModel::PropertyDescriptor*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDPROPERTYOWNER_OFFSET))(this, F8485DE5DDA91C0A, A74E203FBDCE47B5);
		}

		::System::ComponentModel::ICustomTypeDescriptor* GetExtendedTypeDescriptor(::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::ComponentModel::ICustomTypeDescriptor*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDTYPEDESCRIPTOR_OFFSET))(this, F8485DE5DDA91C0A);
		}

		static ::System::Void AddEditorTable(::System::Type* EFB0B6F4E34A40C6, ::System::Collections::Hashtable* BD91A5D348640D30)
		{
			return ((::System::Void(*)(::System::Type*, ::System::Collections::Hashtable*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_ADDEDITORTABLE_OFFSET))(EFB0B6F4E34A40C6, BD91A5D348640D30);
		}

		static ::Il2CppArray<::System::ComponentModel::PropertyDescriptor*>* ReflectGetProperties(::System::Type* F001312809ED3B48)
		{
			return ((::Il2CppArray<::System::ComponentModel::PropertyDescriptor*>*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTGETPROPERTIES_OFFSET))(F001312809ED3B48);
		}

		static ::System::Object* SearchIntrinsicTable(::System::Collections::Hashtable* BD91A5D348640D30, ::System::Type* A352B07B1F3D0A71)
		{
			return ((::System::Object*(*)(::System::Collections::Hashtable*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_SEARCHINTRINSICTABLE_OFFSET))(BD91A5D348640D30, A352B07B1F3D0A71);
		}

		::System::Object* CreateInstance_1(::System::IServiceProvider* B6C1F58957DAAAF5, ::System::Type* EB78034AE57B0C88, ::Il2CppArray<::System::Type*>* B2826A871FD0DB6B, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IServiceProvider*, ::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_CREATEINSTANCE_1_OFFSET))(this, B6C1F58957DAAAF5, EB78034AE57B0C88, B2826A871FD0DB6B, B16B01AD73B7A9C7);
		}

		::System::String* GetExtendedComponentName(::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::String*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDCOMPONENTNAME_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::ComponentModel::PropertyDescriptorCollection* GetExtendedProperties(::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::ComponentModel::PropertyDescriptorCollection*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDPROPERTIES_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::Il2CppArray<::System::Type*>* GetPopulatedTypes(::System::Reflection::Module* F0F6F3F0541E783C)
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID, ::System::Reflection::Module*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETPOPULATEDTYPES_OFFSET))(this, F0F6F3F0541E783C);
		}

		::System::String* GetComponentName(::System::Type* F001312809ED3B48, ::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::String*(*)(::PVOID, ::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETCOMPONENTNAME_OFFSET))(this, F001312809ED3B48, F8485DE5DDA91C0A);
		}

		static ::System::Guid get_ExtenderProviderKey()
		{
			return ((::System::Guid(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GET_EXTENDERPROVIDERKEY_OFFSET))();
		}

		::System::ComponentModel::ICustomTypeDescriptor* GetTypeDescriptor(::System::Type* EB78034AE57B0C88, ::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::ComponentModel::ICustomTypeDescriptor*(*)(::PVOID, ::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETTYPEDESCRIPTOR_OFFSET))(this, EB78034AE57B0C88, F8485DE5DDA91C0A);
		}

		::System::ComponentModel::AttributeCollection* GetAttributes(::System::Type* F001312809ED3B48)
		{
			return ((::System::ComponentModel::AttributeCollection*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETATTRIBUTES_OFFSET))(this, F001312809ED3B48);
		}

		::System::ComponentModel::TypeConverter* GetExtendedConverter(::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::ComponentModel::TypeConverter*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEXTENDEDCONVERTER_OFFSET))(this, F8485DE5DDA91C0A);
		}

		static ::Il2CppArray<::System::ComponentModel::PropertyDescriptor*>* ReflectGetExtendedProperties(::System::ComponentModel::IExtenderProvider* B6C1F58957DAAAF5)
		{
			return ((::Il2CppArray<::System::ComponentModel::PropertyDescriptor*>*(*)(::System::ComponentModel::IExtenderProvider*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTGETEXTENDEDPROPERTIES_OFFSET))(B6C1F58957DAAAF5);
		}

		static ::System::Collections::Hashtable* GetEditorTable(::System::Type* EFB0B6F4E34A40C6)
		{
			return ((::System::Collections::Hashtable*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEDITORTABLE_OFFSET))(EFB0B6F4E34A40C6);
		}

		static ::Il2CppArray<::System::Attribute*>* ReflectGetAttributes_1(::System::Type* F001312809ED3B48)
		{
			return ((::Il2CppArray<::System::Attribute*>*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFLECTGETATTRIBUTES_1_OFFSET))(F001312809ED3B48);
		}

		::System::Object* GetEditor(::System::Type* F001312809ED3B48, ::System::Object* F8485DE5DDA91C0A, ::System::Type* EFB0B6F4E34A40C6)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Type*, ::System::Object*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETEDITOR_OFFSET))(this, F001312809ED3B48, F8485DE5DDA91C0A, EFB0B6F4E34A40C6);
		}

		::System::Void Refresh(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_REFRESH_OFFSET))(this, F001312809ED3B48);
		}

		::System::Type* GetReflectionType(::System::Type* EB78034AE57B0C88, ::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::Type*(*)(::PVOID, ::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETREFLECTIONTYPE_OFFSET))(this, EB78034AE57B0C88, F8485DE5DDA91C0A);
		}

		::System::ComponentModel::TypeConverter* GetConverter(::System::Type* F001312809ED3B48, ::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::ComponentModel::TypeConverter*(*)(::PVOID, ::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETCONVERTER_OFFSET))(this, F001312809ED3B48, F8485DE5DDA91C0A);
		}

		::System::ComponentModel::ReflectTypeDescriptionProvider_ReflectedTypeData* GetTypeData(::System::Type* F001312809ED3B48, ::System::Boolean E598068C8CD46D15)
		{
			return ((::System::ComponentModel::ReflectTypeDescriptionProvider_ReflectedTypeData*(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTTYPEDESCRIPTIONPROVIDER_GETTYPEDATA_OFFSET))(this, F001312809ED3B48, E598068C8CD46D15);
		}
	};
}
