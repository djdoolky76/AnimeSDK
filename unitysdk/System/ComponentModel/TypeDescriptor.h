#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Guid.h"
#include "unitysdk/System/Object.h"

namespace System { class Attribute; }
namespace System { class IServiceProvider; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections { class ArrayList; }
namespace System::Collections { class Hashtable; }
namespace System::Collections { class ICollection; }
namespace System::Collections { class IDictionary; }
namespace System::Collections { class IList; }
namespace System::ComponentModel { class AttributeCollection; }
namespace System::ComponentModel { class EventDescriptor; }
namespace System::ComponentModel { class EventDescriptorCollection; }
namespace System::ComponentModel { class IComNativeDescriptorHandler; }
namespace System::ComponentModel { class IComponent; }
namespace System::ComponentModel { class ICustomTypeDescriptor; }
namespace System::ComponentModel { class MemberDescriptor; }
namespace System::ComponentModel { class PropertyDescriptor; }
namespace System::ComponentModel { class PropertyDescriptorCollection; }
namespace System::ComponentModel { class RefreshEventHandler; }
namespace System::ComponentModel { class TypeConverter; }
namespace System::ComponentModel { class TypeDescriptionProvider; }
namespace System::ComponentModel { class TypeDescriptor_TypeDescriptionNode; }
namespace System::ComponentModel { class WeakHashtable; }
namespace System::ComponentModel::Design { class IDesigner; }
namespace System::Diagnostics { class BooleanSwitch; }
namespace System::Reflection { class Assembly; }
namespace System::Reflection { class Module; }

#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ADDATTRIBUTES_1_OFFSET UNITYSDK_OFFSET(0x14AC27F0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ADDATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x14AC2350)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ADDEDITORTABLE_OFFSET UNITYSDK_OFFSET(0x14AC2230)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ADDPROVIDERTRANSPARENT_1_OFFSET UNITYSDK_OFFSET(0x14AC25A0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ADDPROVIDERTRANSPARENT_OFFSET UNITYSDK_OFFSET(0x14AB86F0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ADDPROVIDER_1_OFFSET UNITYSDK_OFFSET(0x14AB87D0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ADDPROVIDER_OFFSET UNITYSDK_OFFSET(0x14AB5FD0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ADD_REFRESHED_OFFSET UNITYSDK_OFFSET(0x14AB5E40)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_CHECKDEFAULTPROVIDER_OFFSET UNITYSDK_OFFSET(0x14AC0B80)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_CONVERTFROMINVARIANTSTRING_OFFSET UNITYSDK_OFFSET(0x14AB8AF0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_CREATEASSOCIATION_OFFSET UNITYSDK_OFFSET(0x14AB7AD0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_CREATEDESIGNER_OFFSET UNITYSDK_OFFSET(0x14AB55E0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_CREATEEVENT_1_OFFSET UNITYSDK_OFFSET(0x14AC29C0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_CREATEEVENT_OFFSET UNITYSDK_OFFSET(0x14AC1150)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x14A6F760)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_CREATEPROPERTY_1_OFFSET UNITYSDK_OFFSET(0x14AC09C0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_CREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x14ABF080)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_DEBUGVALIDATE_1_OFFSET UNITYSDK_OFFSET(0x14AB7060)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_DEBUGVALIDATE_2_OFFSET UNITYSDK_OFFSET(0x14AB79E0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_DEBUGVALIDATE_3_OFFSET UNITYSDK_OFFSET(0x14AB79F0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_DEBUGVALIDATE_4_OFFSET UNITYSDK_OFFSET(0x14AC13A0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_DEBUGVALIDATE_5_OFFSET UNITYSDK_OFFSET(0x14AC2780)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_DEBUGVALIDATE_6_OFFSET UNITYSDK_OFFSET(0x14AC2790)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_DEBUGVALIDATE_7_OFFSET UNITYSDK_OFFSET(0x14AC27E0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_DEBUGVALIDATE_8_OFFSET UNITYSDK_OFFSET(0x14AC2900)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_DEBUGVALIDATE_9_OFFSET UNITYSDK_OFFSET(0x14AC2B70)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_DEBUGVALIDATE_OFFSET UNITYSDK_OFFSET(0x14AB54E0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_FILTERMEMBERS_OFFSET UNITYSDK_OFFSET(0x14AB5A60)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETASSOCIATION_OFFSET UNITYSDK_OFFSET(0x14ABF4C0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETATTRIBUTES_1_OFFSET UNITYSDK_OFFSET(0x14AB5990)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETATTRIBUTES_2_OFFSET UNITYSDK_OFFSET(0x14AC2A90)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x14AB8B60)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETCACHE_OFFSET UNITYSDK_OFFSET(0x14AB5EE0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETCLASSNAME_1_OFFSET UNITYSDK_OFFSET(0x14AC0A30)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETCLASSNAME_2_OFFSET UNITYSDK_OFFSET(0x14AC2070)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETCLASSNAME_OFFSET UNITYSDK_OFFSET(0x14ABCE00)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETCOMPONENTNAME_1_OFFSET UNITYSDK_OFFSET(0x14AB71C0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETCOMPONENTNAME_OFFSET UNITYSDK_OFFSET(0x14AB7100)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETCONVERTER_1_OFFSET UNITYSDK_OFFSET(0x14AC0990)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETCONVERTER_2_OFFSET UNITYSDK_OFFSET(0x14A6EF10)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETCONVERTER_OFFSET UNITYSDK_OFFSET(0x14ABF2A0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETDEFAULTEVENT_1_OFFSET UNITYSDK_OFFSET(0x14ABF1B0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETDEFAULTEVENT_2_OFFSET UNITYSDK_OFFSET(0x14ABF1E0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETDEFAULTEVENT_OFFSET UNITYSDK_OFFSET(0x14AB7A00)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETDEFAULTPROPERTY_1_OFFSET UNITYSDK_OFFSET(0x14ABC5D0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETDEFAULTPROPERTY_2_OFFSET UNITYSDK_OFFSET(0x14AB5520)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETDEFAULTPROPERTY_OFFSET UNITYSDK_OFFSET(0x14AB54F0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETDESCRIPTOR_1_OFFSET UNITYSDK_OFFSET(0x14AB59C0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x14AB84F0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETEDITOR_1_OFFSET UNITYSDK_OFFSET(0x14ABF390)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETEDITOR_2_OFFSET UNITYSDK_OFFSET(0x14A6EC10)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETEDITOR_OFFSET UNITYSDK_OFFSET(0x14ABF350)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETEVENTS_1_OFFSET UNITYSDK_OFFSET(0x14ABEE60)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETEVENTS_2_OFFSET UNITYSDK_OFFSET(0x14ABC780)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETEVENTS_3_OFFSET UNITYSDK_OFFSET(0x14AC20A0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETEVENTS_4_OFFSET UNITYSDK_OFFSET(0x14AC21F0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETEVENTS_5_OFFSET UNITYSDK_OFFSET(0x14AC27A0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETEVENTS_OFFSET UNITYSDK_OFFSET(0x14ABC740)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETEXTENDEDDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x14AB9080)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETEXTENDERCOLLISIONSUFFIX_OFFSET UNITYSDK_OFFSET(0x14ABBF00)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETFULLCOMPONENTNAME_OFFSET UNITYSDK_OFFSET(0x14ABD040)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETNODEFORBASETYPE_OFFSET UNITYSDK_OFFSET(0x14AC1300)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETPROPERTIESIMPL_OFFSET UNITYSDK_OFFSET(0x14ABD3D0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETPROPERTIES_1_OFFSET UNITYSDK_OFFSET(0x14A6F450)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETPROPERTIES_2_OFFSET UNITYSDK_OFFSET(0x14AC0AE0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETPROPERTIES_3_OFFSET UNITYSDK_OFFSET(0x14AC11C0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETPROPERTIES_4_OFFSET UNITYSDK_OFFSET(0x14AC0B30)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETPROPERTIES_5_OFFSET UNITYSDK_OFFSET(0x14AB5F90)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETPROPERTIES_OFFSET UNITYSDK_OFFSET(0x14A6F200)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETPROVIDERRECURSIVE_OFFSET UNITYSDK_OFFSET(0x14AC1120)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETPROVIDER_1_OFFSET UNITYSDK_OFFSET(0x14ABD100)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETPROVIDER_OFFSET UNITYSDK_OFFSET(0x14AC2440)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETREFLECTIONTYPE_1_OFFSET UNITYSDK_OFFSET(0x14A84DD0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETREFLECTIONTYPE_OFFSET UNITYSDK_OFFSET(0x14ABEDB0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GET_COMNATIVEDESCRIPTORHANDLER_OFFSET UNITYSDK_OFFSET(0x14ABC690)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GET_COMOBJECTTYPE_OFFSET UNITYSDK_OFFSET(0x14AB5F80)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GET_INTERFACETYPE_OFFSET UNITYSDK_OFFSET(0x14AC1390)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GET_METADATAVERSION_OFFSET UNITYSDK_OFFSET(0x14AC21C0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_NODEFOR_1_OFFSET UNITYSDK_OFFSET(0x14AB6F90)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_NODEFOR_2_OFFSET UNITYSDK_OFFSET(0x14AB5F50)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_NODEFOR_3_OFFSET UNITYSDK_OFFSET(0x14AB6200)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_NODEFOR_OFFSET UNITYSDK_OFFSET(0x14AB6E50)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_NODEREMOVE_OFFSET UNITYSDK_OFFSET(0x14ABC2F0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_PIPELINEATTRIBUTEFILTER_OFFSET UNITYSDK_OFFSET(0x14ABDC40)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_PIPELINEFILTER_OFFSET UNITYSDK_OFFSET(0x14ABA3D0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_PIPELINEINITIALIZE_OFFSET UNITYSDK_OFFSET(0x14AB7260)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_PIPELINEMERGE_OFFSET UNITYSDK_OFFSET(0x14AB9140)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_RAISEREFRESH_1_OFFSET UNITYSDK_OFFSET(0x14ABCEB0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_RAISEREFRESH_OFFSET UNITYSDK_OFFSET(0x14AB6FC0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_REFRESH_1_OFFSET UNITYSDK_OFFSET(0x14AC13B0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_REFRESH_2_OFFSET UNITYSDK_OFFSET(0x14AC13E0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_REFRESH_3_OFFSET UNITYSDK_OFFSET(0x14ABFF00)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_REFRESH_4_OFFSET UNITYSDK_OFFSET(0x14AC1470)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_REFRESH_OFFSET UNITYSDK_OFFSET(0x14AB6740)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_REMOVEASSOCIATIONS_OFFSET UNITYSDK_OFFSET(0x14AC2910)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_REMOVEASSOCIATION_OFFSET UNITYSDK_OFFSET(0x14ABFB00)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_REMOVEPROVIDERTRANSPARENT_1_OFFSET UNITYSDK_OFFSET(0x14ABD170)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_REMOVEPROVIDERTRANSPARENT_OFFSET UNITYSDK_OFFSET(0x14ABCF60)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_REMOVEPROVIDER_1_OFFSET UNITYSDK_OFFSET(0x14ABD250)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_REMOVEPROVIDER_OFFSET UNITYSDK_OFFSET(0x14ABC180)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_REMOVE_REFRESHED_OFFSET UNITYSDK_OFFSET(0x14ABFE60)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_SET_COMNATIVEDESCRIPTORHANDLER_OFFSET UNITYSDK_OFFSET(0x14AC2680)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_SHOULDHIDEMEMBER_OFFSET UNITYSDK_OFFSET(0x14AB7070)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_SORTDESCRIPTORARRAY_OFFSET UNITYSDK_OFFSET(0x14AC2270)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_TRACE_OFFSET UNITYSDK_OFFSET(0x14AB86E0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x14ABE290)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x14AB7AC0)

namespace System::ComponentModel
{
	inline static constexpr unsigned int TypeDescriptor_TypeDefinitionIndex = 50473;

	class TypeDescriptor : public ::System::Object
	{
	public:
		static ::System::ComponentModel::WeakHashtable** StaticGet__providerTable()
		{
			return (::System::ComponentModel::WeakHashtable**)Il2CppClass::FromTypeDefinitionIndex(TypeDescriptor_TypeDefinitionIndex)->GetStaticField(0x27478, 2);
		}
		static ::Il2CppArray<::System::Guid>** StaticGet__pipelineMergeKeys()
		{
			return (::Il2CppArray<::System::Guid>**)Il2CppClass::FromTypeDefinitionIndex(TypeDescriptor_TypeDefinitionIndex)->GetStaticField(0x27480, 2);
		}
		static ::System::ComponentModel::RefreshEventHandler** StaticGet_Refreshed()
		{
			return (::System::ComponentModel::RefreshEventHandler**)Il2CppClass::FromTypeDefinitionIndex(TypeDescriptor_TypeDefinitionIndex)->GetStaticField(0x27488, 2);
		}
		static ::System::Diagnostics::BooleanSwitch** StaticGet_TraceDescriptor()
		{
			return (::System::Diagnostics::BooleanSwitch**)Il2CppClass::FromTypeDefinitionIndex(TypeDescriptor_TypeDefinitionIndex)->GetStaticField(0x27490, 2);
		}
		static ::Il2CppArray<::System::Guid>** StaticGet__pipelineAttributeFilterKeys()
		{
			return (::Il2CppArray<::System::Guid>**)Il2CppClass::FromTypeDefinitionIndex(TypeDescriptor_TypeDefinitionIndex)->GetStaticField(0x27498, 2);
		}
		static ::Il2CppArray<::System::Guid>** StaticGet__pipelineFilterKeys()
		{
			return (::Il2CppArray<::System::Guid>**)Il2CppClass::FromTypeDefinitionIndex(TypeDescriptor_TypeDefinitionIndex)->GetStaticField(0x274A0, 2);
		}
		static ::Il2CppArray<::System::Guid>** StaticGet__pipelineInitializeKeys()
		{
			return (::Il2CppArray<::System::Guid>**)Il2CppClass::FromTypeDefinitionIndex(TypeDescriptor_TypeDefinitionIndex)->GetStaticField(0x274A8, 2);
		}
		static ::System::Collections::Hashtable** StaticGet__providerTypeTable()
		{
			return (::System::Collections::Hashtable**)Il2CppClass::FromTypeDefinitionIndex(TypeDescriptor_TypeDefinitionIndex)->GetStaticField(0x274B0, 2);
		}
		static ::System::Object** StaticGet__internalSyncObject()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TypeDescriptor_TypeDefinitionIndex)->GetStaticField(0x274B8, 2);
		}
		static ::System::Collections::Hashtable** StaticGet__defaultProviders()
		{
			return (::System::Collections::Hashtable**)Il2CppClass::FromTypeDefinitionIndex(TypeDescriptor_TypeDefinitionIndex)->GetStaticField(0x274C0, 2);
		}
		static ::System::ComponentModel::WeakHashtable** StaticGet__associationTable()
		{
			return (::System::ComponentModel::WeakHashtable**)Il2CppClass::FromTypeDefinitionIndex(TypeDescriptor_TypeDefinitionIndex)->GetStaticField(0x274C8, 2);
		}
		static ::System::Int32* StaticGet__collisionIndex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TypeDescriptor_TypeDefinitionIndex)->GetStaticField(0xA77C, 1);
		}
		static ::System::Int32* StaticGet__metadataVersion()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TypeDescriptor_TypeDefinitionIndex)->GetStaticField(0xA780, 1);
		}
		// static const ::System::Int32 PIPELINE_ATTRIBUTES = 0x0; // 0x0
		// static const ::System::Int32 PIPELINE_PROPERTIES = 0x1; // 0x0
		// static const ::System::Int32 PIPELINE_EVENTS = 0x2; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR__CCTOR_OFFSET))();
		}

		static ::System::Void DebugValidate(::System::ComponentModel::EventDescriptorCollection* FA731B9698D3DAF0, ::System::Object* F8485DE5DDA91C0A, ::Il2CppArray<::System::Attribute*>* E03CC094BC740EE9, ::System::Boolean B76AE3107257DA2E)
		{
			return ((::System::Void(*)(::System::ComponentModel::EventDescriptorCollection*, ::System::Object*, ::Il2CppArray<::System::Attribute*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_DEBUGVALIDATE_OFFSET))(FA731B9698D3DAF0, F8485DE5DDA91C0A, E03CC094BC740EE9, B76AE3107257DA2E);
		}

		static ::System::ComponentModel::PropertyDescriptor* GetDefaultProperty(::System::Object* E840D415314A6831)
		{
			return ((::System::ComponentModel::PropertyDescriptor*(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETDEFAULTPROPERTY_OFFSET))(E840D415314A6831);
		}

		static ::System::ComponentModel::Design::IDesigner* CreateDesigner(::System::ComponentModel::IComponent* E840D415314A6831, ::System::Type* F85219AB731396C6)
		{
			return ((::System::ComponentModel::Design::IDesigner*(*)(::System::ComponentModel::IComponent*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_CREATEDESIGNER_OFFSET))(E840D415314A6831, F85219AB731396C6);
		}

		static ::System::ComponentModel::PropertyDescriptorCollection* GetProperties(::System::Type* A446996F50BA2D0B, ::Il2CppArray<::System::Attribute*>* E03CC094BC740EE9)
		{
			return ((::System::ComponentModel::PropertyDescriptorCollection*(*)(::System::Type*, ::Il2CppArray<::System::Attribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETPROPERTIES_OFFSET))(A446996F50BA2D0B, E03CC094BC740EE9);
		}

		static ::System::Void add_Refreshed(::System::ComponentModel::RefreshEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::ComponentModel::RefreshEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ADD_REFRESHED_OFFSET))(E195662459BB85EA);
		}

		static ::System::Collections::IDictionary* GetCache(::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::Collections::IDictionary*(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETCACHE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::System::Type* get_ComObjectType()
		{
			return ((::System::Type*(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GET_COMOBJECTTYPE_OFFSET))();
		}

		static ::System::ComponentModel::PropertyDescriptorCollection* GetProperties_1(::System::Object* E840D415314A6831, ::Il2CppArray<::System::Attribute*>* E03CC094BC740EE9)
		{
			return ((::System::ComponentModel::PropertyDescriptorCollection*(*)(::System::Object*, ::Il2CppArray<::System::Attribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETPROPERTIES_1_OFFSET))(E840D415314A6831, E03CC094BC740EE9);
		}

		static ::System::Void AddProvider(::System::ComponentModel::TypeDescriptionProvider* B6C1F58957DAAAF5, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::ComponentModel::TypeDescriptionProvider*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ADDPROVIDER_OFFSET))(B6C1F58957DAAAF5, F001312809ED3B48);
		}

		static ::System::ComponentModel::TypeDescriptor_TypeDescriptionNode* NodeFor(::System::Object* F8485DE5DDA91C0A, ::System::Boolean B6D09353F9725192)
		{
			return ((::System::ComponentModel::TypeDescriptor_TypeDescriptionNode*(*)(::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_NODEFOR_OFFSET))(F8485DE5DDA91C0A, B6D09353F9725192);
		}

		static ::System::Void RaiseRefresh(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_RAISEREFRESH_OFFSET))(F001312809ED3B48);
		}

		static ::System::Void DebugValidate_1(::System::ComponentModel::AttributeCollection* E03CC094BC740EE9, ::System::Object* F8485DE5DDA91C0A, ::System::Boolean B76AE3107257DA2E)
		{
			return ((::System::Void(*)(::System::ComponentModel::AttributeCollection*, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_DEBUGVALIDATE_1_OFFSET))(E03CC094BC740EE9, F8485DE5DDA91C0A, B76AE3107257DA2E);
		}

		static ::System::Collections::ArrayList* FilterMembers(::System::Collections::IList* BF0D3B000699FE34, ::Il2CppArray<::System::Attribute*>* E03CC094BC740EE9)
		{
			return ((::System::Collections::ArrayList*(*)(::System::Collections::IList*, ::Il2CppArray<::System::Attribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_FILTERMEMBERS_OFFSET))(BF0D3B000699FE34, E03CC094BC740EE9);
		}

		static ::System::String* GetComponentName(::System::Object* E840D415314A6831)
		{
			return ((::System::String*(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETCOMPONENTNAME_OFFSET))(E840D415314A6831);
		}

		static ::System::Collections::ICollection* PipelineInitialize(::System::Int32 B24A9B0FA8E07BA7, ::System::Collections::ICollection* BF0D3B000699FE34, ::System::Collections::IDictionary* EA5FCA61FB827CDF)
		{
			return ((::System::Collections::ICollection*(*)(::System::Int32, ::System::Collections::ICollection*, ::System::Collections::IDictionary*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_PIPELINEINITIALIZE_OFFSET))(B24A9B0FA8E07BA7, BF0D3B000699FE34, EA5FCA61FB827CDF);
		}

		static ::System::Void DebugValidate_2(::System::ComponentModel::EventDescriptorCollection* FA731B9698D3DAF0, ::System::Type* F001312809ED3B48, ::Il2CppArray<::System::Attribute*>* E03CC094BC740EE9)
		{
			return ((::System::Void(*)(::System::ComponentModel::EventDescriptorCollection*, ::System::Type*, ::Il2CppArray<::System::Attribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_DEBUGVALIDATE_2_OFFSET))(FA731B9698D3DAF0, F001312809ED3B48, E03CC094BC740EE9);
		}

		static ::System::Void DebugValidate_3(::System::ComponentModel::PropertyDescriptorCollection* F1157D99D6AB4BDA, ::System::Type* F001312809ED3B48, ::Il2CppArray<::System::Attribute*>* E03CC094BC740EE9)
		{
			return ((::System::Void(*)(::System::ComponentModel::PropertyDescriptorCollection*, ::System::Type*, ::Il2CppArray<::System::Attribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_DEBUGVALIDATE_3_OFFSET))(F1157D99D6AB4BDA, F001312809ED3B48, E03CC094BC740EE9);
		}

		static ::System::ComponentModel::EventDescriptor* GetDefaultEvent(::System::Type* A446996F50BA2D0B)
		{
			return ((::System::ComponentModel::EventDescriptor*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETDEFAULTEVENT_OFFSET))(A446996F50BA2D0B);
		}

		static ::System::Void CreateAssociation(::System::Object* BE2B17FD9D3F6E7E, ::System::Object* FE9A0925ED3D5429)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_CREATEASSOCIATION_OFFSET))(BE2B17FD9D3F6E7E, FE9A0925ED3D5429);
		}

		static ::System::String* GetComponentName_1(::System::Object* E840D415314A6831, ::System::Boolean B76AE3107257DA2E)
		{
			return ((::System::String*(*)(::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETCOMPONENTNAME_1_OFFSET))(E840D415314A6831, B76AE3107257DA2E);
		}

		static ::System::Void Trace(::System::String* E4F2DCCA5EBA2BCF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_TRACE_OFFSET))(E4F2DCCA5EBA2BCF, B16B01AD73B7A9C7);
		}

		static ::System::Void AddProviderTransparent(::System::ComponentModel::TypeDescriptionProvider* B6C1F58957DAAAF5, ::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::System::ComponentModel::TypeDescriptionProvider*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ADDPROVIDERTRANSPARENT_OFFSET))(B6C1F58957DAAAF5, F8485DE5DDA91C0A);
		}

		static ::System::Object* ConvertFromInvariantString(::System::Type* F001312809ED3B48, ::System::String* E06E7B336355B5FF)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_CONVERTFROMINVARIANTSTRING_OFFSET))(F001312809ED3B48, E06E7B336355B5FF);
		}

		static ::System::ComponentModel::AttributeCollection* GetAttributes(::System::Object* E840D415314A6831, ::System::Boolean B76AE3107257DA2E)
		{
			return ((::System::ComponentModel::AttributeCollection*(*)(::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETATTRIBUTES_OFFSET))(E840D415314A6831, B76AE3107257DA2E);
		}

		static ::System::Collections::ICollection* PipelineFilter(::System::Int32 B24A9B0FA8E07BA7, ::System::Collections::ICollection* BF0D3B000699FE34, ::System::Object* F8485DE5DDA91C0A, ::System::Collections::IDictionary* EA5FCA61FB827CDF)
		{
			return ((::System::Collections::ICollection*(*)(::System::Int32, ::System::Collections::ICollection*, ::System::Object*, ::System::Collections::IDictionary*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_PIPELINEFILTER_OFFSET))(B24A9B0FA8E07BA7, BF0D3B000699FE34, F8485DE5DDA91C0A, EA5FCA61FB827CDF);
		}

		static ::System::Void RemoveProvider(::System::ComponentModel::TypeDescriptionProvider* B6C1F58957DAAAF5, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::ComponentModel::TypeDescriptionProvider*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_REMOVEPROVIDER_OFFSET))(B6C1F58957DAAAF5, F001312809ED3B48);
		}

		static ::System::ComponentModel::PropertyDescriptor* GetDefaultProperty_1(::System::Type* A446996F50BA2D0B)
		{
			return ((::System::ComponentModel::PropertyDescriptor*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETDEFAULTPROPERTY_1_OFFSET))(A446996F50BA2D0B);
		}

		static ::System::ComponentModel::IComNativeDescriptorHandler* get_ComNativeDescriptorHandler()
		{
			return ((::System::ComponentModel::IComNativeDescriptorHandler*(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GET_COMNATIVEDESCRIPTORHANDLER_OFFSET))();
		}

		static ::System::ComponentModel::EventDescriptorCollection* GetEvents(::System::Object* E840D415314A6831, ::System::Boolean B76AE3107257DA2E)
		{
			return ((::System::ComponentModel::EventDescriptorCollection*(*)(::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETEVENTS_OFFSET))(E840D415314A6831, B76AE3107257DA2E);
		}

		static ::System::String* GetClassName(::System::Type* A446996F50BA2D0B)
		{
			return ((::System::String*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETCLASSNAME_OFFSET))(A446996F50BA2D0B);
		}

		static ::System::Void Refresh(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_REFRESH_OFFSET))(F001312809ED3B48);
		}

		static ::System::Void RaiseRefresh_1(::System::Object* E840D415314A6831)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_RAISEREFRESH_1_OFFSET))(E840D415314A6831);
		}

		static ::System::Void RemoveProviderTransparent(::System::ComponentModel::TypeDescriptionProvider* B6C1F58957DAAAF5, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::ComponentModel::TypeDescriptionProvider*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_REMOVEPROVIDERTRANSPARENT_OFFSET))(B6C1F58957DAAAF5, F001312809ED3B48);
		}

		static ::System::String* GetFullComponentName(::System::Object* E840D415314A6831)
		{
			return ((::System::String*(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETFULLCOMPONENTNAME_OFFSET))(E840D415314A6831);
		}

		static ::System::Void RemoveProviderTransparent_1(::System::ComponentModel::TypeDescriptionProvider* B6C1F58957DAAAF5, ::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::System::ComponentModel::TypeDescriptionProvider*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_REMOVEPROVIDERTRANSPARENT_1_OFFSET))(B6C1F58957DAAAF5, F8485DE5DDA91C0A);
		}

		static ::System::ComponentModel::PropertyDescriptorCollection* GetPropertiesImpl(::System::Object* E840D415314A6831, ::Il2CppArray<::System::Attribute*>* E03CC094BC740EE9, ::System::Boolean B76AE3107257DA2E, ::System::Boolean EA465715CBD37C30)
		{
			return ((::System::ComponentModel::PropertyDescriptorCollection*(*)(::System::Object*, ::Il2CppArray<::System::Attribute*>*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETPROPERTIESIMPL_OFFSET))(E840D415314A6831, E03CC094BC740EE9, B76AE3107257DA2E, EA465715CBD37C30);
		}

		static ::System::Type* GetReflectionType(::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::Type*(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETREFLECTIONTYPE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::System::ComponentModel::EventDescriptorCollection* GetEvents_1(::System::Type* A446996F50BA2D0B, ::Il2CppArray<::System::Attribute*>* E03CC094BC740EE9)
		{
			return ((::System::ComponentModel::EventDescriptorCollection*(*)(::System::Type*, ::Il2CppArray<::System::Attribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETEVENTS_1_OFFSET))(A446996F50BA2D0B, E03CC094BC740EE9);
		}

		static ::System::ComponentModel::AttributeCollection* GetAttributes_1(::System::Object* E840D415314A6831)
		{
			return ((::System::ComponentModel::AttributeCollection*(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETATTRIBUTES_1_OFFSET))(E840D415314A6831);
		}

		static ::System::ComponentModel::PropertyDescriptor* CreateProperty(::System::Type* A446996F50BA2D0B, ::System::ComponentModel::PropertyDescriptor* FE1EA28C42BF89DC, ::Il2CppArray<::System::Attribute*>* E03CC094BC740EE9)
		{
			return ((::System::ComponentModel::PropertyDescriptor*(*)(::System::Type*, ::System::ComponentModel::PropertyDescriptor*, ::Il2CppArray<::System::Attribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_CREATEPROPERTY_OFFSET))(A446996F50BA2D0B, FE1EA28C42BF89DC, E03CC094BC740EE9);
		}

		static ::System::ComponentModel::EventDescriptor* GetDefaultEvent_1(::System::Object* E840D415314A6831)
		{
			return ((::System::ComponentModel::EventDescriptor*(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETDEFAULTEVENT_1_OFFSET))(E840D415314A6831);
		}

		static ::System::String* GetExtenderCollisionSuffix(::System::ComponentModel::MemberDescriptor* E5FB7B2459A7C620)
		{
			return ((::System::String*(*)(::System::ComponentModel::MemberDescriptor*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETEXTENDERCOLLISIONSUFFIX_OFFSET))(E5FB7B2459A7C620);
		}

		static ::System::ComponentModel::TypeConverter* GetConverter(::System::Object* E840D415314A6831, ::System::Boolean B76AE3107257DA2E)
		{
			return ((::System::ComponentModel::TypeConverter*(*)(::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETCONVERTER_OFFSET))(E840D415314A6831, B76AE3107257DA2E);
		}

		static ::System::Object* GetEditor(::System::Object* E840D415314A6831, ::System::Type* EFB0B6F4E34A40C6)
		{
			return ((::System::Object*(*)(::System::Object*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETEDITOR_OFFSET))(E840D415314A6831, EFB0B6F4E34A40C6);
		}

		static ::System::Object* GetAssociation(::System::Type* F001312809ED3B48, ::System::Object* BE2B17FD9D3F6E7E)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETASSOCIATION_OFFSET))(F001312809ED3B48, BE2B17FD9D3F6E7E);
		}

		static ::System::Void RemoveAssociation(::System::Object* BE2B17FD9D3F6E7E, ::System::Object* FE9A0925ED3D5429)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_REMOVEASSOCIATION_OFFSET))(BE2B17FD9D3F6E7E, FE9A0925ED3D5429);
		}

		static ::System::Void remove_Refreshed(::System::ComponentModel::RefreshEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::ComponentModel::RefreshEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_REMOVE_REFRESHED_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void RemoveProvider_1(::System::ComponentModel::TypeDescriptionProvider* B6C1F58957DAAAF5, ::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::System::ComponentModel::TypeDescriptionProvider*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_REMOVEPROVIDER_1_OFFSET))(B6C1F58957DAAAF5, F8485DE5DDA91C0A);
		}

		static ::System::Type* GetReflectionType_1(::System::Type* F001312809ED3B48)
		{
			return ((::System::Type*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETREFLECTIONTYPE_1_OFFSET))(F001312809ED3B48);
		}

		static ::System::Void AddProvider_1(::System::ComponentModel::TypeDescriptionProvider* B6C1F58957DAAAF5, ::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::System::ComponentModel::TypeDescriptionProvider*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ADDPROVIDER_1_OFFSET))(B6C1F58957DAAAF5, F8485DE5DDA91C0A);
		}

		static ::System::ComponentModel::TypeConverter* GetConverter_1(::System::Object* E840D415314A6831)
		{
			return ((::System::ComponentModel::TypeConverter*(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETCONVERTER_1_OFFSET))(E840D415314A6831);
		}

		static ::System::ComponentModel::PropertyDescriptor* CreateProperty_1(::System::Type* A446996F50BA2D0B, ::System::String* E72BDBB74FF9E4A2, ::System::Type* F001312809ED3B48, ::Il2CppArray<::System::Attribute*>* E03CC094BC740EE9)
		{
			return ((::System::ComponentModel::PropertyDescriptor*(*)(::System::Type*, ::System::String*, ::System::Type*, ::Il2CppArray<::System::Attribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_CREATEPROPERTY_1_OFFSET))(A446996F50BA2D0B, E72BDBB74FF9E4A2, F001312809ED3B48, E03CC094BC740EE9);
		}

		static ::System::String* GetClassName_1(::System::Object* E840D415314A6831, ::System::Boolean B76AE3107257DA2E)
		{
			return ((::System::String*(*)(::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETCLASSNAME_1_OFFSET))(E840D415314A6831, B76AE3107257DA2E);
		}

		static ::System::Object* GetEditor_1(::System::Object* E840D415314A6831, ::System::Type* EFB0B6F4E34A40C6, ::System::Boolean B76AE3107257DA2E)
		{
			return ((::System::Object*(*)(::System::Object*, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETEDITOR_1_OFFSET))(E840D415314A6831, EFB0B6F4E34A40C6, B76AE3107257DA2E);
		}

		static ::System::ComponentModel::PropertyDescriptorCollection* GetProperties_2(::System::Object* E840D415314A6831)
		{
			return ((::System::ComponentModel::PropertyDescriptorCollection*(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETPROPERTIES_2_OFFSET))(E840D415314A6831);
		}

		static ::System::ComponentModel::ICustomTypeDescriptor* GetDescriptor(::System::Object* E840D415314A6831, ::System::Boolean B76AE3107257DA2E)
		{
			return ((::System::ComponentModel::ICustomTypeDescriptor*(*)(::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETDESCRIPTOR_OFFSET))(E840D415314A6831, B76AE3107257DA2E);
		}

		static ::System::Void CheckDefaultProvider(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_CHECKDEFAULTPROVIDER_OFFSET))(F001312809ED3B48);
		}

		static ::System::ComponentModel::TypeDescriptor_TypeDescriptionNode* NodeFor_1(::System::Type* F001312809ED3B48)
		{
			return ((::System::ComponentModel::TypeDescriptor_TypeDescriptionNode*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_NODEFOR_1_OFFSET))(F001312809ED3B48);
		}

		static ::System::ComponentModel::TypeDescriptionProvider* GetProviderRecursive(::System::Type* F001312809ED3B48)
		{
			return ((::System::ComponentModel::TypeDescriptionProvider*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETPROVIDERRECURSIVE_OFFSET))(F001312809ED3B48);
		}

		static ::System::ComponentModel::EventDescriptorCollection* GetEvents_2(::System::Object* E840D415314A6831, ::Il2CppArray<::System::Attribute*>* E03CC094BC740EE9, ::System::Boolean B76AE3107257DA2E)
		{
			return ((::System::ComponentModel::EventDescriptorCollection*(*)(::System::Object*, ::Il2CppArray<::System::Attribute*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETEVENTS_2_OFFSET))(E840D415314A6831, E03CC094BC740EE9, B76AE3107257DA2E);
		}

		static ::System::Boolean ShouldHideMember(::System::ComponentModel::MemberDescriptor* E5FB7B2459A7C620, ::System::Attribute* FD09AA06E7644632)
		{
			return ((::System::Boolean(*)(::System::ComponentModel::MemberDescriptor*, ::System::Attribute*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_SHOULDHIDEMEMBER_OFFSET))(E5FB7B2459A7C620, FD09AA06E7644632);
		}

		static ::System::ComponentModel::EventDescriptor* CreateEvent(::System::Type* A446996F50BA2D0B, ::System::String* E72BDBB74FF9E4A2, ::System::Type* F001312809ED3B48, ::Il2CppArray<::System::Attribute*>* E03CC094BC740EE9)
		{
			return ((::System::ComponentModel::EventDescriptor*(*)(::System::Type*, ::System::String*, ::System::Type*, ::Il2CppArray<::System::Attribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_CREATEEVENT_OFFSET))(A446996F50BA2D0B, E72BDBB74FF9E4A2, F001312809ED3B48, E03CC094BC740EE9);
		}

		static ::System::ComponentModel::PropertyDescriptorCollection* GetProperties_3(::System::Type* A446996F50BA2D0B)
		{
			return ((::System::ComponentModel::PropertyDescriptorCollection*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETPROPERTIES_3_OFFSET))(A446996F50BA2D0B);
		}

		static ::System::ComponentModel::ICustomTypeDescriptor* GetDescriptor_1(::System::Type* F001312809ED3B48, ::System::String* F4332CE61B24CE2F)
		{
			return ((::System::ComponentModel::ICustomTypeDescriptor*(*)(::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETDESCRIPTOR_1_OFFSET))(F001312809ED3B48, F4332CE61B24CE2F);
		}

		static ::System::ComponentModel::TypeDescriptor_TypeDescriptionNode* NodeFor_2(::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::ComponentModel::TypeDescriptor_TypeDescriptionNode*(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_NODEFOR_2_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::System::ComponentModel::TypeDescriptor_TypeDescriptionNode* NodeFor_3(::System::Type* F001312809ED3B48, ::System::Boolean B6D09353F9725192)
		{
			return ((::System::ComponentModel::TypeDescriptor_TypeDescriptionNode*(*)(::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_NODEFOR_3_OFFSET))(F001312809ED3B48, B6D09353F9725192);
		}

		static ::System::Void NodeRemove(::System::Object* A4976DFCF4542F84, ::System::ComponentModel::TypeDescriptionProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Void(*)(::System::Object*, ::System::ComponentModel::TypeDescriptionProvider*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_NODEREMOVE_OFFSET))(A4976DFCF4542F84, B6C1F58957DAAAF5);
		}

		static ::System::Type* GetNodeForBaseType(::System::Type* F4BFADD2C369A70B)
		{
			return ((::System::Type*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETNODEFORBASETYPE_OFFSET))(F4BFADD2C369A70B);
		}

		static ::System::Void DebugValidate_4(::System::Type* F001312809ED3B48, ::System::ComponentModel::AttributeCollection* E03CC094BC740EE9, ::System::ComponentModel::AttributeCollection* BE4AAF0A7A9E3E8F)
		{
			return ((::System::Void(*)(::System::Type*, ::System::ComponentModel::AttributeCollection*, ::System::ComponentModel::AttributeCollection*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_DEBUGVALIDATE_4_OFFSET))(F001312809ED3B48, E03CC094BC740EE9, BE4AAF0A7A9E3E8F);
		}

		static ::System::Object* CreateInstance(::System::IServiceProvider* B6C1F58957DAAAF5, ::System::Type* EB78034AE57B0C88, ::Il2CppArray<::System::Type*>* B2826A871FD0DB6B, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Object*(*)(::System::IServiceProvider*, ::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_CREATEINSTANCE_OFFSET))(B6C1F58957DAAAF5, EB78034AE57B0C88, B2826A871FD0DB6B, B16B01AD73B7A9C7);
		}

		static ::System::Void Refresh_1(::System::Object* E840D415314A6831)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_REFRESH_1_OFFSET))(E840D415314A6831);
		}

		static ::System::Void Refresh_2(::System::Reflection::Assembly* B68735C6C5FAEDAA)
		{
			return ((::System::Void(*)(::System::Reflection::Assembly*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_REFRESH_2_OFFSET))(B68735C6C5FAEDAA);
		}

		static ::System::String* GetClassName_2(::System::Object* E840D415314A6831)
		{
			return ((::System::String*(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETCLASSNAME_2_OFFSET))(E840D415314A6831);
		}

		static ::System::ComponentModel::EventDescriptorCollection* GetEvents_3(::System::Type* A446996F50BA2D0B)
		{
			return ((::System::ComponentModel::EventDescriptorCollection*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETEVENTS_3_OFFSET))(A446996F50BA2D0B);
		}

		static ::System::Int32 get_MetadataVersion()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GET_METADATAVERSION_OFFSET))();
		}

		static ::System::ComponentModel::PropertyDescriptorCollection* GetProperties_4(::System::Object* E840D415314A6831, ::System::Boolean B76AE3107257DA2E)
		{
			return ((::System::ComponentModel::PropertyDescriptorCollection*(*)(::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETPROPERTIES_4_OFFSET))(E840D415314A6831, B76AE3107257DA2E);
		}

		static ::System::ComponentModel::EventDescriptorCollection* GetEvents_4(::System::Object* E840D415314A6831, ::Il2CppArray<::System::Attribute*>* E03CC094BC740EE9)
		{
			return ((::System::ComponentModel::EventDescriptorCollection*(*)(::System::Object*, ::Il2CppArray<::System::Attribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETEVENTS_4_OFFSET))(E840D415314A6831, E03CC094BC740EE9);
		}

		static ::System::Void AddEditorTable(::System::Type* EFB0B6F4E34A40C6, ::System::Collections::Hashtable* BD91A5D348640D30)
		{
			return ((::System::Void(*)(::System::Type*, ::System::Collections::Hashtable*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ADDEDITORTABLE_OFFSET))(EFB0B6F4E34A40C6, BD91A5D348640D30);
		}

		static ::System::ComponentModel::EventDescriptor* GetDefaultEvent_2(::System::Object* E840D415314A6831, ::System::Boolean B76AE3107257DA2E)
		{
			return ((::System::ComponentModel::EventDescriptor*(*)(::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETDEFAULTEVENT_2_OFFSET))(E840D415314A6831, B76AE3107257DA2E);
		}

		static ::System::Void Refresh_3(::System::Object* E840D415314A6831, ::System::Boolean E19E5F30BBCAF5C5)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_REFRESH_3_OFFSET))(E840D415314A6831, E19E5F30BBCAF5C5);
		}

		static ::System::Void SortDescriptorArray(::System::Collections::IList* F047893CE32DE43E)
		{
			return ((::System::Void(*)(::System::Collections::IList*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_SORTDESCRIPTORARRAY_OFFSET))(F047893CE32DE43E);
		}

		static ::System::Type* get_InterfaceType()
		{
			return ((::System::Type*(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GET_INTERFACETYPE_OFFSET))();
		}

		static ::System::ComponentModel::TypeDescriptionProvider* AddAttributes(::System::Type* F001312809ED3B48, ::Il2CppArray<::System::Attribute*>* E03CC094BC740EE9)
		{
			return ((::System::ComponentModel::TypeDescriptionProvider*(*)(::System::Type*, ::Il2CppArray<::System::Attribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ADDATTRIBUTES_OFFSET))(F001312809ED3B48, E03CC094BC740EE9);
		}

		static ::System::Collections::ICollection* PipelineAttributeFilter(::System::Int32 B24A9B0FA8E07BA7, ::System::Collections::ICollection* BF0D3B000699FE34, ::Il2CppArray<::System::Attribute*>* A9381041F1373AA2, ::System::Object* F8485DE5DDA91C0A, ::System::Collections::IDictionary* EA5FCA61FB827CDF)
		{
			return ((::System::Collections::ICollection*(*)(::System::Int32, ::System::Collections::ICollection*, ::Il2CppArray<::System::Attribute*>*, ::System::Object*, ::System::Collections::IDictionary*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_PIPELINEATTRIBUTEFILTER_OFFSET))(B24A9B0FA8E07BA7, BF0D3B000699FE34, A9381041F1373AA2, F8485DE5DDA91C0A, EA5FCA61FB827CDF);
		}

		static ::System::Void Refresh_4(::System::Reflection::Module* F0F6F3F0541E783C)
		{
			return ((::System::Void(*)(::System::Reflection::Module*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_REFRESH_4_OFFSET))(F0F6F3F0541E783C);
		}

		static ::System::Void AddProviderTransparent_1(::System::ComponentModel::TypeDescriptionProvider* B6C1F58957DAAAF5, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::ComponentModel::TypeDescriptionProvider*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ADDPROVIDERTRANSPARENT_1_OFFSET))(B6C1F58957DAAAF5, F001312809ED3B48);
		}

		static ::System::Void set_ComNativeDescriptorHandler(::System::ComponentModel::IComNativeDescriptorHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::ComponentModel::IComNativeDescriptorHandler*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_SET_COMNATIVEDESCRIPTORHANDLER_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void DebugValidate_5(::System::ComponentModel::PropertyDescriptorCollection* F1157D99D6AB4BDA, ::System::Object* F8485DE5DDA91C0A, ::Il2CppArray<::System::Attribute*>* E03CC094BC740EE9, ::System::Boolean B76AE3107257DA2E)
		{
			return ((::System::Void(*)(::System::ComponentModel::PropertyDescriptorCollection*, ::System::Object*, ::Il2CppArray<::System::Attribute*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_DEBUGVALIDATE_5_OFFSET))(F1157D99D6AB4BDA, F8485DE5DDA91C0A, E03CC094BC740EE9, B76AE3107257DA2E);
		}

		static ::System::Void DebugValidate_6(::System::ComponentModel::TypeConverter* F91B945393ABE932, ::System::Object* F8485DE5DDA91C0A, ::System::Boolean B76AE3107257DA2E)
		{
			return ((::System::Void(*)(::System::ComponentModel::TypeConverter*, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_DEBUGVALIDATE_6_OFFSET))(F91B945393ABE932, F8485DE5DDA91C0A, B76AE3107257DA2E);
		}

		static ::System::ComponentModel::EventDescriptorCollection* GetEvents_5(::System::Object* E840D415314A6831)
		{
			return ((::System::ComponentModel::EventDescriptorCollection*(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETEVENTS_5_OFFSET))(E840D415314A6831);
		}

		static ::System::Void DebugValidate_7(::System::ComponentModel::AttributeCollection* E03CC094BC740EE9, ::System::ComponentModel::AttributeCollection* BE4AAF0A7A9E3E8F)
		{
			return ((::System::Void(*)(::System::ComponentModel::AttributeCollection*, ::System::ComponentModel::AttributeCollection*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_DEBUGVALIDATE_7_OFFSET))(E03CC094BC740EE9, BE4AAF0A7A9E3E8F);
		}

		static ::System::ComponentModel::TypeDescriptionProvider* AddAttributes_1(::System::Object* F8485DE5DDA91C0A, ::Il2CppArray<::System::Attribute*>* E03CC094BC740EE9)
		{
			return ((::System::ComponentModel::TypeDescriptionProvider*(*)(::System::Object*, ::Il2CppArray<::System::Attribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_ADDATTRIBUTES_1_OFFSET))(F8485DE5DDA91C0A, E03CC094BC740EE9);
		}

		static ::System::Void DebugValidate_8(::System::ComponentModel::AttributeCollection* E03CC094BC740EE9, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::ComponentModel::AttributeCollection*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_DEBUGVALIDATE_8_OFFSET))(E03CC094BC740EE9, F001312809ED3B48);
		}

		static ::System::Void RemoveAssociations(::System::Object* BE2B17FD9D3F6E7E)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_REMOVEASSOCIATIONS_OFFSET))(BE2B17FD9D3F6E7E);
		}

		static ::System::ComponentModel::TypeDescriptionProvider* GetProvider(::System::Type* F001312809ED3B48)
		{
			return ((::System::ComponentModel::TypeDescriptionProvider*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETPROVIDER_OFFSET))(F001312809ED3B48);
		}

		static ::System::Object* GetEditor_2(::System::Type* F001312809ED3B48, ::System::Type* EFB0B6F4E34A40C6)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETEDITOR_2_OFFSET))(F001312809ED3B48, EFB0B6F4E34A40C6);
		}

		static ::System::ComponentModel::TypeConverter* GetConverter_2(::System::Type* F001312809ED3B48)
		{
			return ((::System::ComponentModel::TypeConverter*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETCONVERTER_2_OFFSET))(F001312809ED3B48);
		}

		static ::System::ComponentModel::TypeDescriptionProvider* GetProvider_1(::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::ComponentModel::TypeDescriptionProvider*(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETPROVIDER_1_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::System::ComponentModel::EventDescriptor* CreateEvent_1(::System::Type* A446996F50BA2D0B, ::System::ComponentModel::EventDescriptor* F6C0951FAB18B0CC, ::Il2CppArray<::System::Attribute*>* E03CC094BC740EE9)
		{
			return ((::System::ComponentModel::EventDescriptor*(*)(::System::Type*, ::System::ComponentModel::EventDescriptor*, ::Il2CppArray<::System::Attribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_CREATEEVENT_1_OFFSET))(A446996F50BA2D0B, F6C0951FAB18B0CC, E03CC094BC740EE9);
		}

		static ::System::ComponentModel::AttributeCollection* GetAttributes_2(::System::Type* A446996F50BA2D0B)
		{
			return ((::System::ComponentModel::AttributeCollection*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETATTRIBUTES_2_OFFSET))(A446996F50BA2D0B);
		}

		static ::System::Void DebugValidate_9(::System::ComponentModel::TypeConverter* F91B945393ABE932, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::ComponentModel::TypeConverter*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_DEBUGVALIDATE_9_OFFSET))(F91B945393ABE932, F001312809ED3B48);
		}

		static ::System::ComponentModel::ICustomTypeDescriptor* GetExtendedDescriptor(::System::Object* E840D415314A6831)
		{
			return ((::System::ComponentModel::ICustomTypeDescriptor*(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETEXTENDEDDESCRIPTOR_OFFSET))(E840D415314A6831);
		}

		static ::System::ComponentModel::PropertyDescriptor* GetDefaultProperty_2(::System::Object* E840D415314A6831, ::System::Boolean B76AE3107257DA2E)
		{
			return ((::System::ComponentModel::PropertyDescriptor*(*)(::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETDEFAULTPROPERTY_2_OFFSET))(E840D415314A6831, B76AE3107257DA2E);
		}

		static ::System::Collections::ICollection* PipelineMerge(::System::Int32 B24A9B0FA8E07BA7, ::System::Collections::ICollection* BE2B17FD9D3F6E7E, ::System::Collections::ICollection* FE9A0925ED3D5429, ::System::Object* F8485DE5DDA91C0A, ::System::Collections::IDictionary* EA5FCA61FB827CDF)
		{
			return ((::System::Collections::ICollection*(*)(::System::Int32, ::System::Collections::ICollection*, ::System::Collections::ICollection*, ::System::Object*, ::System::Collections::IDictionary*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_PIPELINEMERGE_OFFSET))(B24A9B0FA8E07BA7, BE2B17FD9D3F6E7E, FE9A0925ED3D5429, F8485DE5DDA91C0A, EA5FCA61FB827CDF);
		}

		static ::System::ComponentModel::PropertyDescriptorCollection* GetProperties_5(::System::Object* E840D415314A6831, ::Il2CppArray<::System::Attribute*>* E03CC094BC740EE9, ::System::Boolean B76AE3107257DA2E)
		{
			return ((::System::ComponentModel::PropertyDescriptorCollection*(*)(::System::Object*, ::Il2CppArray<::System::Attribute*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_GETPROPERTIES_5_OFFSET))(E840D415314A6831, E03CC094BC740EE9, B76AE3107257DA2E);
		}
	};
}
