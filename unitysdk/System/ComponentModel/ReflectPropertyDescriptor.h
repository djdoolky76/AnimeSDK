#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Specialized/BitVector32.h"
#include "unitysdk/System/ComponentModel/PropertyDescriptor.h"

namespace System { class Attribute; }
namespace System { class EventArgs; }
namespace System { class EventHandler; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections { class IList; }
namespace System::ComponentModel { class EventDescriptor; }
namespace System::ComponentModel { class IExtenderProvider; }
namespace System::ComponentModel { class PropertyChangedEventArgs; }
namespace System::Diagnostics { class TraceSwitch; }
namespace System::Reflection { class MethodInfo; }
namespace System::Reflection { class PropertyInfo; }

#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_ADDVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x149E9730)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_CANRESETVALUE_OFFSET UNITYSDK_OFFSET(0x149E73B0)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_EXTENDERCANRESETVALUE_OFFSET UNITYSDK_OFFSET(0x149EBBA0)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_EXTENDERGETRECEIVERTYPE_OFFSET UNITYSDK_OFFSET(0x149E6A30)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_EXTENDERGETTYPE_OFFSET UNITYSDK_OFFSET(0x149EA1B0)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_EXTENDERGETVALUE_OFFSET UNITYSDK_OFFSET(0x149E88D0)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_EXTENDERRESETVALUE_OFFSET UNITYSDK_OFFSET(0x149EBF20)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_EXTENDERSETVALUE_OFFSET UNITYSDK_OFFSET(0x149E8E60)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_EXTENDERSHOULDSERIALIZEVALUE_OFFSET UNITYSDK_OFFSET(0x149EAC10)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_FILLATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x149E7E60)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_GETVALUE_OFFSET UNITYSDK_OFFSET(0x149E9DA0)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_GET_AMBIENTVALUE_OFFSET UNITYSDK_OFFSET(0x149E7D30)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_GET_CHANGEDEVENTVALUE_OFFSET UNITYSDK_OFFSET(0x149E6C20)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_GET_COMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0x149EA870)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_GET_DEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x149E76F0)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_GET_GETMETHODVALUE_OFFSET UNITYSDK_OFFSET(0x149E8A20)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_GET_IPROPCHANGEDEVENTVALUE_OFFSET UNITYSDK_OFFSET(0x149E6D70)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_GET_ISEXTENDER_OFFSET UNITYSDK_OFFSET(0x149E76E0)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x149EA880)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_GET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0x149E9CD0)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_GET_RESETMETHODVALUE_OFFSET UNITYSDK_OFFSET(0x149E7910)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_GET_SETMETHODVALUE_OFFSET UNITYSDK_OFFSET(0x149E6EF0)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_GET_SHOULDSERIALIZEMETHODVALUE_OFFSET UNITYSDK_OFFSET(0x149E7B20)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_GET_SUPPORTSCHANGEEVENTS_OFFSET UNITYSDK_OFFSET(0x149E6EC0)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_ONINOTIFYPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0x149E9CE0)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x149E9640)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_REMOVEVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x149E6A40)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_RESETVALUE_OFFSET UNITYSDK_OFFSET(0x149E9900)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x149EA1D0)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_SET_IPROPCHANGEDEVENTVALUE_OFFSET UNITYSDK_OFFSET(0x149EC480)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_SHOULDSERIALIZEVALUE_OFFSET UNITYSDK_OFFSET(0x149EB6D0)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x149EA930)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x149EB290)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR__CTOR_2_OFFSET UNITYSDK_OFFSET(0x149EB370)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR__CTOR_3_OFFSET UNITYSDK_OFFSET(0x149EC3C0)
#define SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x149E92A0)

namespace System::ComponentModel
{
	inline static constexpr unsigned int ReflectPropertyDescriptor_TypeDefinitionIndex = 49797;

	class ReflectPropertyDescriptor : public ::System::ComponentModel::PropertyDescriptor
	{
	public:
		static ::Il2CppArray<::System::Type*>** StaticGet_argsNone()
		{
			return (::Il2CppArray<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(ReflectPropertyDescriptor_TypeDefinitionIndex)->GetStaticField(0x27020, 2);
		}
		static ::System::Diagnostics::TraceSwitch** StaticGet_PropDescCreateSwitch()
		{
			return (::System::Diagnostics::TraceSwitch**)Il2CppClass::FromTypeDefinitionIndex(ReflectPropertyDescriptor_TypeDefinitionIndex)->GetStaticField(0x27028, 2);
		}
		static ::System::Object** StaticGet_noValue()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ReflectPropertyDescriptor_TypeDefinitionIndex)->GetStaticField(0x27030, 2);
		}
		static ::System::Diagnostics::TraceSwitch** StaticGet_PropDescUsageSwitch()
		{
			return (::System::Diagnostics::TraceSwitch**)Il2CppClass::FromTypeDefinitionIndex(ReflectPropertyDescriptor_TypeDefinitionIndex)->GetStaticField(0x27038, 2);
		}
		static ::System::Int32* StaticGet_BitDefaultValueQueried()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectPropertyDescriptor_TypeDefinitionIndex)->GetStaticField(0xA71C, 1);
		}
		static ::System::Int32* StaticGet_BitAmbientValueQueried()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectPropertyDescriptor_TypeDefinitionIndex)->GetStaticField(0xA720, 1);
		}
		static ::System::Int32* StaticGet_BitGetQueried()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectPropertyDescriptor_TypeDefinitionIndex)->GetStaticField(0xA724, 1);
		}
		static ::System::Int32* StaticGet_BitIPropChangedQueried()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectPropertyDescriptor_TypeDefinitionIndex)->GetStaticField(0xA728, 1);
		}
		static ::System::Int32* StaticGet_BitResetQueried()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectPropertyDescriptor_TypeDefinitionIndex)->GetStaticField(0xA72C, 1);
		}
		static ::System::Int32* StaticGet_BitShouldSerializeQueried()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectPropertyDescriptor_TypeDefinitionIndex)->GetStaticField(0xA730, 1);
		}
		static ::System::Int32* StaticGet_BitChangedQueried()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectPropertyDescriptor_TypeDefinitionIndex)->GetStaticField(0xA734, 1);
		}
		static ::System::Int32* StaticGet_BitSetQueried()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectPropertyDescriptor_TypeDefinitionIndex)->GetStaticField(0xA738, 1);
		}
		static ::System::Int32* StaticGet_BitReadOnlyChecked()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectPropertyDescriptor_TypeDefinitionIndex)->GetStaticField(0xA73C, 1);
		}
		static ::System::Int32* StaticGet_BitSetOnDemand()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ReflectPropertyDescriptor_TypeDefinitionIndex)->GetStaticField(0xA740, 1);
		}
		::System::Type* componentClass; // 0x88
		::System::ComponentModel::EventDescriptor* realIPropChangedEvent; // 0x90
		::System::Reflection::MethodInfo* resetMethod; // 0x98
		::System::Reflection::MethodInfo* shouldSerializeMethod; // 0xA0
		::System::ComponentModel::EventDescriptor* realChangedEvent; // 0xA8
		::System::Object* ambientValue; // 0xB0
		::System::Reflection::MethodInfo* getMethod; // 0xB8
		::System::Object* defaultValue; // 0xC0
		::System::Type* receiverType; // 0xC8
		::System::Reflection::MethodInfo* setMethod; // 0xD0
		::System::Type* type; // 0xD8
		::System::Reflection::PropertyInfo* propInfo; // 0xE0
		::System::Collections::Specialized::BitVector32 state; // 0xE8

		::System::Void _ctor(::System::Type* BDD9F51CEE1FF1BB, ::System::String* E72BDBB74FF9E4A2, ::System::Type* F001312809ED3B48, ::Il2CppArray<::System::Attribute*>* E03CC094BC740EE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::String*, ::System::Type*, ::Il2CppArray<::System::Attribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR__CTOR_OFFSET))(this, BDD9F51CEE1FF1BB, E72BDBB74FF9E4A2, F001312809ED3B48, E03CC094BC740EE9);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::System::Type* BDD9F51CEE1FF1BB, ::System::String* E72BDBB74FF9E4A2, ::System::Type* F001312809ED3B48, ::System::Reflection::PropertyInfo* F415A648A7813B37, ::System::Reflection::MethodInfo* A68C7EE5727430B8, ::System::Reflection::MethodInfo* F7A44D203F8DD6CA, ::Il2CppArray<::System::Attribute*>* F7457C9D34C65954)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::String*, ::System::Type*, ::System::Reflection::PropertyInfo*, ::System::Reflection::MethodInfo*, ::System::Reflection::MethodInfo*, ::Il2CppArray<::System::Attribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR__CTOR_1_OFFSET))(this, BDD9F51CEE1FF1BB, E72BDBB74FF9E4A2, F001312809ED3B48, F415A648A7813B37, A68C7EE5727430B8, F7A44D203F8DD6CA, F7457C9D34C65954);
		}

		::System::Void _ctor_2(::System::Type* BDD9F51CEE1FF1BB, ::System::ComponentModel::PropertyDescriptor* F4055E77277B7B27, ::Il2CppArray<::System::Attribute*>* E03CC094BC740EE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::ComponentModel::PropertyDescriptor*, ::Il2CppArray<::System::Attribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR__CTOR_2_OFFSET))(this, BDD9F51CEE1FF1BB, F4055E77277B7B27, E03CC094BC740EE9);
		}

		::System::Void _ctor_3(::System::Type* BDD9F51CEE1FF1BB, ::System::String* E72BDBB74FF9E4A2, ::System::Type* F001312809ED3B48, ::System::Type* B2BF96E357660681, ::System::Reflection::MethodInfo* A68C7EE5727430B8, ::System::Reflection::MethodInfo* F7A44D203F8DD6CA, ::Il2CppArray<::System::Attribute*>* F7457C9D34C65954)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::String*, ::System::Type*, ::System::Type*, ::System::Reflection::MethodInfo*, ::System::Reflection::MethodInfo*, ::Il2CppArray<::System::Attribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR__CTOR_3_OFFSET))(this, BDD9F51CEE1FF1BB, E72BDBB74FF9E4A2, F001312809ED3B48, B2BF96E357660681, A68C7EE5727430B8, F7A44D203F8DD6CA, F7457C9D34C65954);
		}

		::System::Type* ExtenderGetReceiverType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_EXTENDERGETRECEIVERTYPE_OFFSET))(this);
		}

		::System::Void RemoveValueChanged(::System::Object* E840D415314A6831, ::System::EventHandler* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::EventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_REMOVEVALUECHANGED_OFFSET))(this, E840D415314A6831, FB24A3D5CE80D662);
		}

		::System::Boolean get_SupportsChangeEvents()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_GET_SUPPORTSCHANGEEVENTS_OFFSET))(this);
		}

		::System::Reflection::MethodInfo* get_SetMethodValue()
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_GET_SETMETHODVALUE_OFFSET))(this);
		}

		::System::Boolean CanResetValue(::System::Object* E840D415314A6831)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_CANRESETVALUE_OFFSET))(this, E840D415314A6831);
		}

		::System::Void FillAttributes(::System::Collections::IList* E03CC094BC740EE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::IList*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_FILLATTRIBUTES_OFFSET))(this, E03CC094BC740EE9);
		}

		::System::Reflection::MethodInfo* get_ResetMethodValue()
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_GET_RESETMETHODVALUE_OFFSET))(this);
		}

		::System::Object* ExtenderGetValue(::System::ComponentModel::IExtenderProvider* B6C1F58957DAAAF5, ::System::Object* E840D415314A6831)
		{
			return ((::System::Object*(*)(::PVOID, ::System::ComponentModel::IExtenderProvider*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_EXTENDERGETVALUE_OFFSET))(this, B6C1F58957DAAAF5, E840D415314A6831);
		}

		::System::Void ExtenderSetValue(::System::ComponentModel::IExtenderProvider* B6C1F58957DAAAF5, ::System::Object* E840D415314A6831, ::System::Object* E195662459BB85EA, ::System::ComponentModel::PropertyDescriptor* AFE8697BD4F44E60)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::IExtenderProvider*, ::System::Object*, ::System::Object*, ::System::ComponentModel::PropertyDescriptor*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_EXTENDERSETVALUE_OFFSET))(this, B6C1F58957DAAAF5, E840D415314A6831, E195662459BB85EA, AFE8697BD4F44E60);
		}

		::System::Reflection::MethodInfo* get_ShouldSerializeMethodValue()
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_GET_SHOULDSERIALIZEMETHODVALUE_OFFSET))(this);
		}

		::System::Object* get_AmbientValue()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_GET_AMBIENTVALUE_OFFSET))(this);
		}

		::System::Void OnValueChanged(::System::Object* E840D415314A6831, ::System::EventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::EventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_ONVALUECHANGED_OFFSET))(this, E840D415314A6831, E0AE31CDB5AC59D6);
		}

		::System::Void AddValueChanged(::System::Object* E840D415314A6831, ::System::EventHandler* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::EventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_ADDVALUECHANGED_OFFSET))(this, E840D415314A6831, FB24A3D5CE80D662);
		}

		::System::Void ResetValue(::System::Object* E840D415314A6831)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_RESETVALUE_OFFSET))(this, E840D415314A6831);
		}

		::System::Type* get_PropertyType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_GET_PROPERTYTYPE_OFFSET))(this);
		}

		::System::Void OnINotifyPropertyChanged(::System::Object* E840D415314A6831, ::System::ComponentModel::PropertyChangedEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::ComponentModel::PropertyChangedEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_ONINOTIFYPROPERTYCHANGED_OFFSET))(this, E840D415314A6831, E0AE31CDB5AC59D6);
		}

		::System::ComponentModel::EventDescriptor* get_ChangedEventValue()
		{
			return ((::System::ComponentModel::EventDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_GET_CHANGEDEVENTVALUE_OFFSET))(this);
		}

		::System::Object* GetValue(::System::Object* E840D415314A6831)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_GETVALUE_OFFSET))(this, E840D415314A6831);
		}

		::System::Object* get_DefaultValue()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_GET_DEFAULTVALUE_OFFSET))(this);
		}

		::System::Type* ExtenderGetType(::System::ComponentModel::IExtenderProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Type*(*)(::PVOID, ::System::ComponentModel::IExtenderProvider*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_EXTENDERGETTYPE_OFFSET))(this, B6C1F58957DAAAF5);
		}

		::System::Reflection::MethodInfo* get_GetMethodValue()
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_GET_GETMETHODVALUE_OFFSET))(this);
		}

		::System::Void SetValue(::System::Object* E840D415314A6831, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_SETVALUE_OFFSET))(this, E840D415314A6831, E195662459BB85EA);
		}

		::System::Type* get_ComponentType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_GET_COMPONENTTYPE_OFFSET))(this);
		}

		::System::Boolean get_IsExtender()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_GET_ISEXTENDER_OFFSET))(this);
		}

		::System::Boolean get_IsReadOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_GET_ISREADONLY_OFFSET))(this);
		}

		::System::Boolean ExtenderShouldSerializeValue(::System::ComponentModel::IExtenderProvider* B6C1F58957DAAAF5, ::System::Object* E840D415314A6831)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ComponentModel::IExtenderProvider*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_EXTENDERSHOULDSERIALIZEVALUE_OFFSET))(this, B6C1F58957DAAAF5, E840D415314A6831);
		}

		::System::Boolean ShouldSerializeValue(::System::Object* E840D415314A6831)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_SHOULDSERIALIZEVALUE_OFFSET))(this, E840D415314A6831);
		}

		::System::Boolean ExtenderCanResetValue(::System::ComponentModel::IExtenderProvider* B6C1F58957DAAAF5, ::System::Object* E840D415314A6831)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ComponentModel::IExtenderProvider*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_EXTENDERCANRESETVALUE_OFFSET))(this, B6C1F58957DAAAF5, E840D415314A6831);
		}

		::System::ComponentModel::EventDescriptor* get_IPropChangedEventValue()
		{
			return ((::System::ComponentModel::EventDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_GET_IPROPCHANGEDEVENTVALUE_OFFSET))(this);
		}

		::System::Void ExtenderResetValue(::System::ComponentModel::IExtenderProvider* B6C1F58957DAAAF5, ::System::Object* E840D415314A6831, ::System::ComponentModel::PropertyDescriptor* AFE8697BD4F44E60)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::IExtenderProvider*, ::System::Object*, ::System::ComponentModel::PropertyDescriptor*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_EXTENDERRESETVALUE_OFFSET))(this, B6C1F58957DAAAF5, E840D415314A6831, AFE8697BD4F44E60);
		}

		::System::Void set_IPropChangedEventValue(::System::ComponentModel::EventDescriptor* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::EventDescriptor*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFLECTPROPERTYDESCRIPTOR_SET_IPROPCHANGEDEVENTVALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
