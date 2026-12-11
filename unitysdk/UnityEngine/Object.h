#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/FindObjectsInactive.h"
#include "unitysdk/UnityEngine/FindObjectsSortMode.h"
#include "unitysdk/UnityEngine/HideFlags.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Transform; }

#define UNITYENGINE_OBJECT_CHECKNULLARGUMENT_OFFSET UNITYSDK_OFFSET(0x15026AF0)
#define UNITYENGINE_OBJECT_COMPAREBASEOBJECTS_OFFSET UNITYSDK_OFFSET(0x15026D10)
#define UNITYENGINE_OBJECT_DESTROYIMMEDIATE_1_OFFSET UNITYSDK_OFFSET(0x15026FC0)
#define UNITYENGINE_OBJECT_DESTROYIMMEDIATE_OFFSET UNITYSDK_OFFSET(0x15026F90)
#define UNITYENGINE_OBJECT_DESTROY_1_OFFSET UNITYSDK_OFFSET(0x15027960)
#define UNITYENGINE_OBJECT_DESTROY_OFFSET UNITYSDK_OFFSET(0x15027730)
#define UNITYENGINE_OBJECT_DONTDESTROYONLOAD_OFFSET UNITYSDK_OFFSET(0x150278E0)
#define UNITYENGINE_OBJECT_EQUALS_OFFSET UNITYSDK_OFFSET(0x15027590)
#define UNITYENGINE_OBJECT_FINDOBJECTFROMINSTANCEID_OFFSET UNITYSDK_OFFSET(0x150278D0)
#define UNITYENGINE_OBJECT_FINDOBJECTOFTYPE_1_OFFSET UNITYSDK_OFFSET(0x15027810)
#define UNITYENGINE_OBJECT_FINDOBJECTSBYTYPE_2_OFFSET UNITYSDK_OFFSET(0x15026A00)
#define UNITYENGINE_OBJECT_FINDOBJECTSBYTYPE_OFFSET UNITYSDK_OFFSET(0x150269C0)
#define UNITYENGINE_OBJECT_FINDOBJECTSOFTYPE_1_OFFSET UNITYSDK_OFFSET(0x15026F80)
#define UNITYENGINE_OBJECT_FINDOBJECTSOFTYPE_2_OFFSET UNITYSDK_OFFSET(0x15027020)
#define UNITYENGINE_OBJECT_FORCELOADFROMINSTANCEID_OFFSET UNITYSDK_OFFSET(0x150277F0)
#define UNITYENGINE_OBJECT_GETCACHEDPTR_OFFSET UNITYSDK_OFFSET(0x15026C60)
#define UNITYENGINE_OBJECT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x15026C50)
#define UNITYENGINE_OBJECT_GETINSTANCEID_OFFSET UNITYSDK_OFFSET(0x150279A0)
#define UNITYENGINE_OBJECT_GETNAME_OFFSET UNITYSDK_OFFSET(0x15027890)
#define UNITYENGINE_OBJECT_GETOFFSETOFINSTANCEIDINCPLUSPLUSOBJECT_OFFSET UNITYSDK_OFFSET(0x15027950)
#define UNITYENGINE_OBJECT_GET_HIDEFLAGS_OFFSET UNITYSDK_OFFSET(0x15026FA0)
#define UNITYENGINE_OBJECT_GET_NAME_OFFSET UNITYSDK_OFFSET(0x15027860)
#define UNITYENGINE_OBJECT_INSTANTIATE_2_OFFSET UNITYSDK_OFFSET(0x15026D90)
#define UNITYENGINE_OBJECT_INSTANTIATE_3_OFFSET UNITYSDK_OFFSET(0x15027060)
#define UNITYENGINE_OBJECT_INSTANTIATE_4_OFFSET UNITYSDK_OFFSET(0x150272F0)
#define UNITYENGINE_OBJECT_INSTANTIATE_8_OFFSET UNITYSDK_OFFSET(0x15026DD0)
#define UNITYENGINE_OBJECT_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0x15026A10)
#define UNITYENGINE_OBJECT_INTERNAL_CLONESINGLEWITHPARENT_OFFSET UNITYSDK_OFFSET(0x15027710)
#define UNITYENGINE_OBJECT_INTERNAL_CLONESINGLE_OFFSET UNITYSDK_OFFSET(0x15026B30)
#define UNITYENGINE_OBJECT_INTERNAL_INSTANTIATESINGLEWITHPARENT_INJECTED_OFFSET UNITYSDK_OFFSET(0x15027720)
#define UNITYENGINE_OBJECT_INTERNAL_INSTANTIATESINGLEWITHPARENT_OFFSET UNITYSDK_OFFSET(0x15027530)
#define UNITYENGINE_OBJECT_INTERNAL_INSTANTIATESINGLE_INJECTED_OFFSET UNITYSDK_OFFSET(0x150272E0)
#define UNITYENGINE_OBJECT_INTERNAL_INSTANTIATESINGLE_OFFSET UNITYSDK_OFFSET(0x15027290)
#define UNITYENGINE_OBJECT_ISNAMEEQUAL_OFFSET UNITYSDK_OFFSET(0x15026C40)
#define UNITYENGINE_OBJECT_ISNATIVEOBJECTALIVE_OFFSET UNITYSDK_OFFSET(0x15027000)
#define UNITYENGINE_OBJECT_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x15026B40)
#define UNITYENGINE_OBJECT_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x15027790)
#define UNITYENGINE_OBJECT_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x15026C70)
#define UNITYENGINE_OBJECT_SETDEFAULTDEACTIVATEAFTERINSTANTIATE_OFFSET UNITYSDK_OFFSET(0x15027800)
#define UNITYENGINE_OBJECT_SETNAME_OFFSET UNITYSDK_OFFSET(0x15027580)
#define UNITYENGINE_OBJECT_SET_DEFAULTDEACTIVATEAFTERINSTANTIATE_OFFSET UNITYSDK_OFFSET(0x150278A0)
#define UNITYENGINE_OBJECT_SET_HIDEFLAGS_OFFSET UNITYSDK_OFFSET(0x15027780)
#define UNITYENGINE_OBJECT_SET_NAME_OFFSET UNITYSDK_OFFSET(0x15027740)
#define UNITYENGINE_OBJECT_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x15027920)
#define UNITYENGINE_OBJECT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x15027910)
#define UNITYENGINE_OBJECT__CCTOR_OFFSET UNITYSDK_OFFSET(0x150278F0)
#define UNITYENGINE_OBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x15026FB0)

namespace UnityEngine
{
	inline static constexpr unsigned int Object_TypeDefinitionIndex = 51928;

	class Object : public ::System::Object
	{
	public:
		static ::System::Action_2<::System::String*, ::System::Double>** StaticGet_destroyCallback()
		{
			return (::System::Action_2<::System::String*, ::System::Double>**)Il2CppClass::FromTypeDefinitionIndex(Object_TypeDefinitionIndex)->GetStaticField(0x2A3E0, 2);
		}
		static ::System::Int32* StaticGet_OffsetOfInstanceIDInCPlusPlusObject()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Object_TypeDefinitionIndex)->GetStaticField(0xC6CC, 1);
		}
		::System::IntPtr m_CachedPtr; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT__CCTOR_OFFSET))();
		}

		static ::Il2CppArray<::UnityEngine::Object*>* FindObjectsByType(::System::Type* F001312809ED3B48, ::UnityEngine::FindObjectsSortMode B91208C00C7CC77D)
		{
			return ((::Il2CppArray<::UnityEngine::Object*>*(*)(::System::Type*, ::UnityEngine::FindObjectsSortMode))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_FINDOBJECTSBYTYPE_OFFSET))(F001312809ED3B48, B91208C00C7CC77D);
		}

		static ::UnityEngine::Object* Instantiate(::UnityEngine::Object* B5672D24CCB126FA)
		{
			return ((::UnityEngine::Object*(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_INSTANTIATE_OFFSET))(B5672D24CCB126FA);
		}

		::System::Boolean IsNameEqual(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_ISNAMEEQUAL_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_GETHASHCODE_OFFSET))(this);
		}

		::System::IntPtr GetCachedPtr()
		{
			return ((::System::IntPtr(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_GETCACHEDPTR_OFFSET))(this);
		}

		static ::System::Boolean op_Inequality(::UnityEngine::Object* EFF1A49B2A0B062F, ::UnityEngine::Object* B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::UnityEngine::Object*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		static ::UnityEngine::Object* Instantiate_2(::UnityEngine::Object* B5672D24CCB126FA, ::UnityEngine::Transform* EF161BAA3C9EB0E2)
		{
			return ((::UnityEngine::Object*(*)(::UnityEngine::Object*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_INSTANTIATE_2_OFFSET))(B5672D24CCB126FA, EF161BAA3C9EB0E2);
		}

		static ::Il2CppArray<::UnityEngine::Object*>* FindObjectsOfType_1(::System::Type* F001312809ED3B48, ::System::Boolean F018D4A97E081431)
		{
			return ((::Il2CppArray<::UnityEngine::Object*>*(*)(::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_FINDOBJECTSOFTYPE_1_OFFSET))(F001312809ED3B48, F018D4A97E081431);
		}

		static ::System::Void DestroyImmediate(::UnityEngine::Object* E6305A864FEE47A4, ::System::Boolean B66B895A559CC3EE)
		{
			return ((::System::Void(*)(::UnityEngine::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_DESTROYIMMEDIATE_OFFSET))(E6305A864FEE47A4, B66B895A559CC3EE);
		}

		::UnityEngine::HideFlags get_hideFlags()
		{
			return ((::UnityEngine::HideFlags(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_GET_HIDEFLAGS_OFFSET))(this);
		}

		static ::System::Void DestroyImmediate_1(::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_DESTROYIMMEDIATE_1_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::Boolean IsNativeObjectAlive(::UnityEngine::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_ISNATIVEOBJECTALIVE_OFFSET))(F16C4ECA8B1113D9);
		}

		static ::Il2CppArray<::UnityEngine::Object*>* FindObjectsOfType_2(::System::Type* F001312809ED3B48)
		{
			return ((::Il2CppArray<::UnityEngine::Object*>*(*)(::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_FINDOBJECTSOFTYPE_2_OFFSET))(F001312809ED3B48);
		}

		static ::UnityEngine::Object* Instantiate_3(::UnityEngine::Object* B5672D24CCB126FA, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B)
		{
			return ((::UnityEngine::Object*(*)(::UnityEngine::Object*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_INSTANTIATE_3_OFFSET))(B5672D24CCB126FA, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
		}

		static ::UnityEngine::Object* Internal_CloneSingle(::UnityEngine::Object* AB86B43DFE29D347)
		{
			return ((::UnityEngine::Object*(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_INTERNAL_CLONESINGLE_OFFSET))(AB86B43DFE29D347);
		}

		static ::UnityEngine::Object* Internal_InstantiateSingle(::UnityEngine::Object* AB86B43DFE29D347, ::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Quaternion F4C7D247EFCF8BA4)
		{
			return ((::UnityEngine::Object*(*)(::UnityEngine::Object*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_INTERNAL_INSTANTIATESINGLE_OFFSET))(AB86B43DFE29D347, AF78CCBDE604A425, F4C7D247EFCF8BA4);
		}

		static ::UnityEngine::Object* Instantiate_4(::UnityEngine::Object* B5672D24CCB126FA, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Transform* EF161BAA3C9EB0E2)
		{
			return ((::UnityEngine::Object*(*)(::UnityEngine::Object*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_INSTANTIATE_4_OFFSET))(B5672D24CCB126FA, E9B0D312D0999C8E, B2FCE2F5AE4B192B, EF161BAA3C9EB0E2);
		}

		static ::System::Void SetName(::UnityEngine::Object* E6305A864FEE47A4, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::UnityEngine::Object*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_SETNAME_OFFSET))(E6305A864FEE47A4, E72BDBB74FF9E4A2);
		}

		::System::Boolean Equals(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Boolean CompareBaseObjects(::UnityEngine::Object* AFCA99D64D1661F2, ::UnityEngine::Object* F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::Object*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_COMPAREBASEOBJECTS_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}

		static ::System::Void CheckNullArgument(::System::Object* EE977A3E50412A09, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_CHECKNULLARGUMENT_OFFSET))(EE977A3E50412A09, E4F2DCCA5EBA2BCF);
		}

		static ::UnityEngine::Object* Internal_CloneSingleWithParent(::UnityEngine::Object* AB86B43DFE29D347, ::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::Boolean AF6EED2D81777ADD)
		{
			return ((::UnityEngine::Object*(*)(::UnityEngine::Object*, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_INTERNAL_CLONESINGLEWITHPARENT_OFFSET))(AB86B43DFE29D347, EF161BAA3C9EB0E2, AF6EED2D81777ADD);
		}

		static ::UnityEngine::Object* Internal_InstantiateSingleWithParent_Injected(::UnityEngine::Object* AB86B43DFE29D347, ::UnityEngine::Transform* EF161BAA3C9EB0E2, ::UnityEngine::Vector3& AF78CCBDE604A425, ::UnityEngine::Quaternion& F4C7D247EFCF8BA4)
		{
			return ((::UnityEngine::Object*(*)(::UnityEngine::Object*, ::UnityEngine::Transform*, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_INTERNAL_INSTANTIATESINGLEWITHPARENT_INJECTED_OFFSET))(AB86B43DFE29D347, EF161BAA3C9EB0E2, AF78CCBDE604A425, F4C7D247EFCF8BA4);
		}

		static ::System::Void Destroy(::UnityEngine::Object* E6305A864FEE47A4, ::System::Single E3528DD04464D710)
		{
			return ((::System::Void(*)(::UnityEngine::Object*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_DESTROY_OFFSET))(E6305A864FEE47A4, E3528DD04464D710);
		}

		::System::Void set_name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_hideFlags(::UnityEngine::HideFlags E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::HideFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_SET_HIDEFLAGS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean op_Implicit(::UnityEngine::Object* BF916D8753A65EE8)
		{
			return ((::System::Boolean(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_OP_IMPLICIT_OFFSET))(BF916D8753A65EE8);
		}

		static ::UnityEngine::Object* ForceLoadFromInstanceID(::System::Int32 EA0E01588DCFF196)
		{
			return ((::UnityEngine::Object*(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_FORCELOADFROMINSTANCEID_OFFSET))(EA0E01588DCFF196);
		}

		static ::System::Void SetDefaultDeactivateAfterInstantiate(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_SETDEFAULTDEACTIVATEAFTERINSTANTIATE_OFFSET))(E195662459BB85EA);
		}

		static ::Il2CppArray<::UnityEngine::Object*>* FindObjectsByType_2(::System::Type* F001312809ED3B48, ::UnityEngine::FindObjectsInactive A03EA4A86C37B509, ::UnityEngine::FindObjectsSortMode B91208C00C7CC77D)
		{
			return ((::Il2CppArray<::UnityEngine::Object*>*(*)(::System::Type*, ::UnityEngine::FindObjectsInactive, ::UnityEngine::FindObjectsSortMode))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_FINDOBJECTSBYTYPE_2_OFFSET))(F001312809ED3B48, A03EA4A86C37B509, B91208C00C7CC77D);
		}

		static ::UnityEngine::Object* FindObjectOfType_1(::System::Type* F001312809ED3B48, ::System::Boolean F018D4A97E081431)
		{
			return ((::UnityEngine::Object*(*)(::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_FINDOBJECTOFTYPE_1_OFFSET))(F001312809ED3B48, F018D4A97E081431);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_GET_NAME_OFFSET))(this);
		}

		static ::UnityEngine::Object* Internal_InstantiateSingle_Injected(::UnityEngine::Object* AB86B43DFE29D347, ::UnityEngine::Vector3& AF78CCBDE604A425, ::UnityEngine::Quaternion& F4C7D247EFCF8BA4)
		{
			return ((::UnityEngine::Object*(*)(::UnityEngine::Object*, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_INTERNAL_INSTANTIATESINGLE_INJECTED_OFFSET))(AB86B43DFE29D347, AF78CCBDE604A425, F4C7D247EFCF8BA4);
		}

		static ::System::Void set_defaultDeactivateAfterInstantiate(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_SET_DEFAULTDEACTIVATEAFTERINSTANTIATE_OFFSET))(E195662459BB85EA);
		}

		static ::UnityEngine::Object* FindObjectFromInstanceID(::System::Int32 EA0E01588DCFF196)
		{
			return ((::UnityEngine::Object*(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_FINDOBJECTFROMINSTANCEID_OFFSET))(EA0E01588DCFF196);
		}

		static ::System::Void DontDestroyOnLoad(::UnityEngine::Object* A729875DF9D84702)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_DONTDESTROYONLOAD_OFFSET))(A729875DF9D84702);
		}

		static ::System::String* ToString(::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::String*(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_TOSTRING_OFFSET))(E6305A864FEE47A4);
		}

		static ::UnityEngine::Object* Instantiate_8(::UnityEngine::Object* B5672D24CCB126FA, ::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::Boolean E34298300C998A38)
		{
			return ((::UnityEngine::Object*(*)(::UnityEngine::Object*, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_INSTANTIATE_8_OFFSET))(B5672D24CCB126FA, EF161BAA3C9EB0E2, E34298300C998A38);
		}

		::System::String* ToString_1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_TOSTRING_1_OFFSET))(this);
		}

		static ::System::String* GetName(::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::String*(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_GETNAME_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::Int32 GetOffsetOfInstanceIDInCPlusPlusObject()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_GETOFFSETOFINSTANCEIDINCPLUSPLUSOBJECT_OFFSET))();
		}

		static ::System::Boolean op_Equality(::UnityEngine::Object* EFF1A49B2A0B062F, ::UnityEngine::Object* B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::UnityEngine::Object*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		static ::UnityEngine::Object* Internal_InstantiateSingleWithParent(::UnityEngine::Object* AB86B43DFE29D347, ::UnityEngine::Transform* EF161BAA3C9EB0E2, ::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Quaternion F4C7D247EFCF8BA4)
		{
			return ((::UnityEngine::Object*(*)(::UnityEngine::Object*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_INTERNAL_INSTANTIATESINGLEWITHPARENT_OFFSET))(AB86B43DFE29D347, EF161BAA3C9EB0E2, AF78CCBDE604A425, F4C7D247EFCF8BA4);
		}

		static ::System::Void Destroy_1(::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_DESTROY_1_OFFSET))(E6305A864FEE47A4);
		}

		::System::Int32 GetInstanceID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_OBJECT_GETINSTANCEID_OFFSET))(this);
		}
	};
}
