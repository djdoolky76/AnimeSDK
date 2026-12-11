#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/Binder.h"
#include "unitysdk/System/Reflection/BindingFlags.h"
#include "unitysdk/System/Reflection/ParameterModifier.h"

namespace System { class Object; }
namespace System { class RuntimeType; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Globalization { class CultureInfo; }
namespace System::Reflection { class FieldInfo; }
namespace System::Reflection { class MethodBase; }
namespace System::Reflection { class ParameterInfo; }
namespace System::Reflection { class PropertyInfo; }

#define SYSTEM_DEFAULTBINDER_BINDTOFIELD_OFFSET UNITYSDK_OFFSET(0x1432F420)
#define SYSTEM_DEFAULTBINDER_BINDTOMETHOD_OFFSET UNITYSDK_OFFSET(0x14330F50)
#define SYSTEM_DEFAULTBINDER_CANCHANGEPRIMITIVE_OFFSET UNITYSDK_OFFSET(0x14330870)
#define SYSTEM_DEFAULTBINDER_CANCONVERTPRIMITIVEOBJECTTOTYPE_OFFSET UNITYSDK_OFFSET(0x1432FB00)
#define SYSTEM_DEFAULTBINDER_CANCONVERTPRIMITIVE_OFFSET UNITYSDK_OFFSET(0x1432E8E0)
#define SYSTEM_DEFAULTBINDER_CANPRIMITIVEWIDEN_OFFSET UNITYSDK_OFFSET(0x14330BD0)
#define SYSTEM_DEFAULTBINDER_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x1432F3B0)
#define SYSTEM_DEFAULTBINDER_COMPAREMETHODSIGANDNAME_OFFSET UNITYSDK_OFFSET(0x1432FE50)
#define SYSTEM_DEFAULTBINDER_COMPAREMETHODSIG_OFFSET UNITYSDK_OFFSET(0x1432FD20)
#define SYSTEM_DEFAULTBINDER_CREATEPARAMORDER_OFFSET UNITYSDK_OFFSET(0x14333740)
#define SYSTEM_DEFAULTBINDER_EXACTBINDING_OFFSET UNITYSDK_OFFSET(0x14330C70)
#define SYSTEM_DEFAULTBINDER_EXACTPROPERTYBINDING_OFFSET UNITYSDK_OFFSET(0x14333AC0)
#define SYSTEM_DEFAULTBINDER_FINDMOSTDERIVEDNEWSLOTMETH_OFFSET UNITYSDK_OFFSET(0x14330A60)
#define SYSTEM_DEFAULTBINDER_FINDMOSTSPECIFICFIELD_OFFSET UNITYSDK_OFFSET(0x1432FB80)
#define SYSTEM_DEFAULTBINDER_FINDMOSTSPECIFICMETHOD_OFFSET UNITYSDK_OFFSET(0x143308B0)
#define SYSTEM_DEFAULTBINDER_FINDMOSTSPECIFICPROPERTY_OFFSET UNITYSDK_OFFSET(0x1432F090)
#define SYSTEM_DEFAULTBINDER_FINDMOSTSPECIFICTYPE_OFFSET UNITYSDK_OFFSET(0x1432EA30)
#define SYSTEM_DEFAULTBINDER_FINDMOSTSPECIFIC_OFFSET UNITYSDK_OFFSET(0x1432ED10)
#define SYSTEM_DEFAULTBINDER_GETHIERARCHYDEPTH_OFFSET UNITYSDK_OFFSET(0x14330B90)
#define SYSTEM_DEFAULTBINDER_REORDERARGUMENTARRAY_OFFSET UNITYSDK_OFFSET(0x14333F10)
#define SYSTEM_DEFAULTBINDER_REORDERPARAMS_OFFSET UNITYSDK_OFFSET(0x1432F230)
#define SYSTEM_DEFAULTBINDER_SELECTMETHOD_OFFSET UNITYSDK_OFFSET(0x1432FF80)
#define SYSTEM_DEFAULTBINDER_SELECTPROPERTY_OFFSET UNITYSDK_OFFSET(0x1432DDD0)
#define SYSTEM_DEFAULTBINDER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14333EA0)
#define SYSTEM_DEFAULTBINDER__CTOR_OFFSET UNITYSDK_OFFSET(0x1432F410)

namespace System
{
	inline static constexpr unsigned int DefaultBinder_TypeDefinitionIndex = 43039;

	class DefaultBinder : public ::System::Reflection::Binder
	{
	public:
		static ::Il2CppArray<::System::Object*>** StaticGet__primitiveConversions()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DefaultBinder_TypeDefinitionIndex)->GetStaticField(0x2CA48, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER__CCTOR_OFFSET))();
		}

		::System::Reflection::PropertyInfo* SelectProperty(::System::Reflection::BindingFlags E605ED0332CC4AB8, ::Il2CppArray<::System::Reflection::PropertyInfo*>* AA307A265394B8E3, ::System::Type* FEC5172FB357E103, ::Il2CppArray<::System::Type*>* B0EE48ABB95B61A1, ::Il2CppArray<::System::Reflection::ParameterModifier>* E35A5A6B74C76448)
		{
			return ((::System::Reflection::PropertyInfo*(*)(::PVOID, ::System::Reflection::BindingFlags, ::Il2CppArray<::System::Reflection::PropertyInfo*>*, ::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER_SELECTPROPERTY_OFFSET))(this, E605ED0332CC4AB8, AA307A265394B8E3, FEC5172FB357E103, B0EE48ABB95B61A1, E35A5A6B74C76448);
		}

		static ::System::Void ReorderParams(::Il2CppArray<::System::Int32>* E5B092A62A4F0F1E, ::Il2CppArray<::System::Object*>* B1FC2F12124D807E)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER_REORDERPARAMS_OFFSET))(E5B092A62A4F0F1E, B1FC2F12124D807E);
		}

		static ::System::Int32 FindMostSpecificType(::System::Type* F462F3258057AC42, ::System::Type* FC0F5E5C5A7EE448, ::System::Type* E3528DD04464D710)
		{
			return ((::System::Int32(*)(::System::Type*, ::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER_FINDMOSTSPECIFICTYPE_OFFSET))(F462F3258057AC42, FC0F5E5C5A7EE448, E3528DD04464D710);
		}

		::System::Object* ChangeType(::System::Object* E195662459BB85EA, ::System::Type* F001312809ED3B48, ::System::Globalization::CultureInfo* A60D0D3530D0FC56)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Type*, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER_CHANGETYPE_OFFSET))(this, E195662459BB85EA, F001312809ED3B48, A60D0D3530D0FC56);
		}

		::System::Reflection::FieldInfo* BindToField(::System::Reflection::BindingFlags E605ED0332CC4AB8, ::Il2CppArray<::System::Reflection::FieldInfo*>* AA307A265394B8E3, ::System::Object* E195662459BB85EA, ::System::Globalization::CultureInfo* A60D0D3530D0FC56)
		{
			return ((::System::Reflection::FieldInfo*(*)(::PVOID, ::System::Reflection::BindingFlags, ::Il2CppArray<::System::Reflection::FieldInfo*>*, ::System::Object*, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER_BINDTOFIELD_OFFSET))(this, E605ED0332CC4AB8, AA307A265394B8E3, E195662459BB85EA, A60D0D3530D0FC56);
		}

		static ::System::Boolean CompareMethodSig(::System::Reflection::MethodBase* E7C7C4CD45C4F534, ::System::Reflection::MethodBase* AA29CB01363F38AD)
		{
			return ((::System::Boolean(*)(::System::Reflection::MethodBase*, ::System::Reflection::MethodBase*))((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER_COMPAREMETHODSIG_OFFSET))(E7C7C4CD45C4F534, AA29CB01363F38AD);
		}

		static ::System::Boolean CompareMethodSigAndName(::System::Reflection::MethodBase* E7C7C4CD45C4F534, ::System::Reflection::MethodBase* AA29CB01363F38AD)
		{
			return ((::System::Boolean(*)(::System::Reflection::MethodBase*, ::System::Reflection::MethodBase*))((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER_COMPAREMETHODSIGANDNAME_OFFSET))(E7C7C4CD45C4F534, AA29CB01363F38AD);
		}

		static ::System::Boolean CanConvertPrimitive(::System::RuntimeType* FF234AD3F764F6AB, ::System::RuntimeType* A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::System::RuntimeType*, ::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER_CANCONVERTPRIMITIVE_OFFSET))(FF234AD3F764F6AB, A729875DF9D84702);
		}

		static ::System::Boolean CanConvertPrimitiveObjectToType(::System::Object* FF234AD3F764F6AB, ::System::RuntimeType* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::RuntimeType*))((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER_CANCONVERTPRIMITIVEOBJECTTOTYPE_OFFSET))(FF234AD3F764F6AB, F001312809ED3B48);
		}

		::System::Reflection::MethodBase* SelectMethod(::System::Reflection::BindingFlags E605ED0332CC4AB8, ::Il2CppArray<::System::Reflection::MethodBase*>* AA307A265394B8E3, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71, ::Il2CppArray<::System::Reflection::ParameterModifier>* E35A5A6B74C76448)
		{
			return ((::System::Reflection::MethodBase*(*)(::PVOID, ::System::Reflection::BindingFlags, ::Il2CppArray<::System::Reflection::MethodBase*>*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER_SELECTMETHOD_OFFSET))(this, E605ED0332CC4AB8, AA307A265394B8E3, BBA1BE812A0BBC71, E35A5A6B74C76448);
		}

		static ::System::Reflection::MethodBase* FindMostDerivedNewSlotMeth(::Il2CppArray<::System::Reflection::MethodBase*>* AA307A265394B8E3, ::System::Int32 B2F511EBE7608BB7)
		{
			return ((::System::Reflection::MethodBase*(*)(::Il2CppArray<::System::Reflection::MethodBase*>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER_FINDMOSTDERIVEDNEWSLOTMETH_OFFSET))(AA307A265394B8E3, B2F511EBE7608BB7);
		}

		static ::System::Boolean CanChangePrimitive(::System::Type* FF234AD3F764F6AB, ::System::Type* A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER_CANCHANGEPRIMITIVE_OFFSET))(FF234AD3F764F6AB, A729875DF9D84702);
		}

		static ::System::Int32 FindMostSpecificField(::System::Reflection::FieldInfo* F79BAE053C971226, ::System::Reflection::FieldInfo* A5FDB0F5B7041A1E)
		{
			return ((::System::Int32(*)(::System::Reflection::FieldInfo*, ::System::Reflection::FieldInfo*))((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER_FINDMOSTSPECIFICFIELD_OFFSET))(F79BAE053C971226, A5FDB0F5B7041A1E);
		}

		static ::System::Int32 FindMostSpecificMethod(::System::Reflection::MethodBase* E7C7C4CD45C4F534, ::Il2CppArray<::System::Int32>* F77F2E3AA034160D, ::System::Type* F2CB9FF2F331F459, ::System::Reflection::MethodBase* AA29CB01363F38AD, ::Il2CppArray<::System::Int32>* F0E4D4176E801F8E, ::System::Type* FD2CF0CC555DD9C9, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Int32(*)(::System::Reflection::MethodBase*, ::Il2CppArray<::System::Int32>*, ::System::Type*, ::System::Reflection::MethodBase*, ::Il2CppArray<::System::Int32>*, ::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER_FINDMOSTSPECIFICMETHOD_OFFSET))(E7C7C4CD45C4F534, F77F2E3AA034160D, F2CB9FF2F331F459, AA29CB01363F38AD, F0E4D4176E801F8E, FD2CF0CC555DD9C9, BBA1BE812A0BBC71, B16B01AD73B7A9C7);
		}

		static ::System::Reflection::MethodBase* ExactBinding(::Il2CppArray<::System::Reflection::MethodBase*>* AA307A265394B8E3, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71, ::Il2CppArray<::System::Reflection::ParameterModifier>* E35A5A6B74C76448)
		{
			return ((::System::Reflection::MethodBase*(*)(::Il2CppArray<::System::Reflection::MethodBase*>*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER_EXACTBINDING_OFFSET))(AA307A265394B8E3, BBA1BE812A0BBC71, E35A5A6B74C76448);
		}

		::System::Reflection::MethodBase* BindToMethod(::System::Reflection::BindingFlags E605ED0332CC4AB8, ::Il2CppArray<::System::Reflection::MethodBase*>* AA307A265394B8E3, ::Il2CppArray<::System::Object*>*& B16B01AD73B7A9C7, ::Il2CppArray<::System::Reflection::ParameterModifier>* E35A5A6B74C76448, ::System::Globalization::CultureInfo* A60D0D3530D0FC56, ::Il2CppArray<::System::String*>* FB6ADCF87CD8CABE, ::System::Object*& E4A1E691C4AF0F81)
		{
			return ((::System::Reflection::MethodBase*(*)(::PVOID, ::System::Reflection::BindingFlags, ::Il2CppArray<::System::Reflection::MethodBase*>*, ::Il2CppArray<::System::Object*>*&, ::Il2CppArray<::System::Reflection::ParameterModifier>*, ::System::Globalization::CultureInfo*, ::Il2CppArray<::System::String*>*, ::System::Object*&))((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER_BINDTOMETHOD_OFFSET))(this, E605ED0332CC4AB8, AA307A265394B8E3, B16B01AD73B7A9C7, E35A5A6B74C76448, A60D0D3530D0FC56, FB6ADCF87CD8CABE, E4A1E691C4AF0F81);
		}

		static ::System::Reflection::PropertyInfo* ExactPropertyBinding(::Il2CppArray<::System::Reflection::PropertyInfo*>* AA307A265394B8E3, ::System::Type* FEC5172FB357E103, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71, ::Il2CppArray<::System::Reflection::ParameterModifier>* E35A5A6B74C76448)
		{
			return ((::System::Reflection::PropertyInfo*(*)(::Il2CppArray<::System::Reflection::PropertyInfo*>*, ::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*))((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER_EXACTPROPERTYBINDING_OFFSET))(AA307A265394B8E3, FEC5172FB357E103, BBA1BE812A0BBC71, E35A5A6B74C76448);
		}

		static ::System::Boolean CanPrimitiveWiden(::System::Type* FF234AD3F764F6AB, ::System::Type* A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER_CANPRIMITIVEWIDEN_OFFSET))(FF234AD3F764F6AB, A729875DF9D84702);
		}

		static ::System::Int32 FindMostSpecificProperty(::System::Reflection::PropertyInfo* F79BAE053C971226, ::System::Reflection::PropertyInfo* A5FDB0F5B7041A1E)
		{
			return ((::System::Int32(*)(::System::Reflection::PropertyInfo*, ::System::Reflection::PropertyInfo*))((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER_FINDMOSTSPECIFICPROPERTY_OFFSET))(F79BAE053C971226, A5FDB0F5B7041A1E);
		}

		::System::Void ReorderArgumentArray(::Il2CppArray<::System::Object*>*& B16B01AD73B7A9C7, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*&, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER_REORDERARGUMENTARRAY_OFFSET))(this, B16B01AD73B7A9C7, E4A1E691C4AF0F81);
		}

		static ::System::Boolean CreateParamOrder(::Il2CppArray<::System::Int32>* E5B092A62A4F0F1E, ::Il2CppArray<::System::Reflection::ParameterInfo*>* E5F86785558219BA, ::Il2CppArray<::System::String*>* FB6ADCF87CD8CABE)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER_CREATEPARAMORDER_OFFSET))(E5B092A62A4F0F1E, E5F86785558219BA, FB6ADCF87CD8CABE);
		}

		static ::System::Int32 GetHierarchyDepth(::System::Type* E3528DD04464D710)
		{
			return ((::System::Int32(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER_GETHIERARCHYDEPTH_OFFSET))(E3528DD04464D710);
		}

		static ::System::Int32 FindMostSpecific(::Il2CppArray<::System::Reflection::ParameterInfo*>* F21A17B177942AF7, ::Il2CppArray<::System::Int32>* F77F2E3AA034160D, ::System::Type* F2CB9FF2F331F459, ::Il2CppArray<::System::Reflection::ParameterInfo*>* E61E9154D7DC1815, ::Il2CppArray<::System::Int32>* F0E4D4176E801F8E, ::System::Type* FD2CF0CC555DD9C9, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Reflection::ParameterInfo*>*, ::Il2CppArray<::System::Int32>*, ::System::Type*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, ::Il2CppArray<::System::Int32>*, ::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_DEFAULTBINDER_FINDMOSTSPECIFIC_OFFSET))(F21A17B177942AF7, F77F2E3AA034160D, F2CB9FF2F331F459, E61E9154D7DC1815, F0E4D4176E801F8E, FD2CF0CC555DD9C9, BBA1BE812A0BBC71, B16B01AD73B7A9C7);
		}
	};
}
