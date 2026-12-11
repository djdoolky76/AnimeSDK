#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/ProtoTypeCode.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::IO { class MemoryStream; }
namespace System::Reflection { class Assembly; }
namespace System::Reflection { class ConstructorInfo; }
namespace System::Reflection { class MemberInfo; }
namespace System::Reflection { class MethodInfo; }
namespace System::Reflection { class PropertyInfo; }
namespace System::Text { class StringBuilder; }

#define PROTOBUF_HELPERS_APPENDLINE_OFFSET UNITYSDK_OFFSET(0x74A8D30)
#define PROTOBUF_HELPERS_DEBUGASSERT_1_OFFSET UNITYSDK_OFFSET(0x74A8A60)
#define PROTOBUF_HELPERS_DEBUGASSERT_2_OFFSET UNITYSDK_OFFSET(0x74A8B00)
#define PROTOBUF_HELPERS_DEBUGASSERT_OFFSET UNITYSDK_OFFSET(0x74A8820)
#define PROTOBUF_HELPERS_DEBUGWRITELINE_1_OFFSET UNITYSDK_OFFSET(0x74A8ED0)
#define PROTOBUF_HELPERS_DEBUGWRITELINE_OFFSET UNITYSDK_OFFSET(0x74A8E30)
#define PROTOBUF_HELPERS_GETASSEMBLY_OFFSET UNITYSDK_OFFSET(0x74A8100)
#define PROTOBUF_HELPERS_GETBUFFER_OFFSET UNITYSDK_OFFSET(0x74A7540)
#define PROTOBUF_HELPERS_GETCONSTRUCTORS_OFFSET UNITYSDK_OFFSET(0x74A81C0)
#define PROTOBUF_HELPERS_GETCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x74A7600)
#define PROTOBUF_HELPERS_GETGETMETHOD_OFFSET UNITYSDK_OFFSET(0x74A7430)
#define PROTOBUF_HELPERS_GETINSTANCEFIELDSANDPROPERTIES_OFFSET UNITYSDK_OFFSET(0x74A7820)
#define PROTOBUF_HELPERS_GETINSTANCEMETHOD_1_OFFSET UNITYSDK_OFFSET(0x74A8380)
#define PROTOBUF_HELPERS_GETINSTANCEMETHOD_OFFSET UNITYSDK_OFFSET(0x74A7700)
#define PROTOBUF_HELPERS_GETMEMBERTYPE_OFFSET UNITYSDK_OFFSET(0x74A84B0)
#define PROTOBUF_HELPERS_GETPROPERTY_OFFSET UNITYSDK_OFFSET(0x74A86D0)
#define PROTOBUF_HELPERS_GETSETMETHOD_OFFSET UNITYSDK_OFFSET(0x74A7F50)
#define PROTOBUF_HELPERS_GETSTATICMETHOD_1_OFFSET UNITYSDK_OFFSET(0x74A8290)
#define PROTOBUF_HELPERS_GETSTATICMETHOD_OFFSET UNITYSDK_OFFSET(0x74A7E20)
#define PROTOBUF_HELPERS_GETTYPECODE_OFFSET UNITYSDK_OFFSET(0x74A7A30)
#define PROTOBUF_HELPERS_GETUNDERLYINGTYPE_OFFSET UNITYSDK_OFFSET(0x747B5E0)
#define PROTOBUF_HELPERS_ISASSIGNABLEFROM_OFFSET UNITYSDK_OFFSET(0x74A8C60)
#define PROTOBUF_HELPERS_ISCLASS_OFFSET UNITYSDK_OFFSET(0x74A88D0)
#define PROTOBUF_HELPERS_ISENUM_OFFSET UNITYSDK_OFFSET(0x74A8BA0)
#define PROTOBUF_HELPERS_ISSEALED_OFFSET UNITYSDK_OFFSET(0x74A7970)
#define PROTOBUF_HELPERS_ISSUBCLASSOF_OFFSET UNITYSDK_OFFSET(0x74A8600)
#define PROTOBUF_HELPERS_ISVALUETYPE_OFFSET UNITYSDK_OFFSET(0x747B520)
#define PROTOBUF_HELPERS_PARSEENUM_OFFSET UNITYSDK_OFFSET(0x74A89B0)
#define PROTOBUF_HELPERS_SORT_OFFSET UNITYSDK_OFFSET(0x74A7BA0)
#define PROTOBUF_HELPERS_TRACEWRITELINE_OFFSET UNITYSDK_OFFSET(0x74A8060)
#define PROTOBUF_HELPERS__CCTOR_OFFSET UNITYSDK_OFFSET(0x74A8F70)
#define PROTOBUF_HELPERS__CTOR_OFFSET UNITYSDK_OFFSET(0x74A76F0)

namespace ProtoBuf
{
	inline static constexpr unsigned int Helpers_TypeDefinitionIndex = 37677;

	class Helpers : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Type*>** StaticGet_EmptyTypes()
		{
			return (::Il2CppArray<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(Helpers_TypeDefinitionIndex)->GetStaticField(0x142C0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS__CCTOR_OFFSET))();
		}

		static ::System::Reflection::MethodInfo* GetGetMethod(::System::Reflection::PropertyInfo* E4A14B299BA7D990, ::System::Boolean A0A3575D7F1B4909, ::System::Boolean B5FE829A155F345D)
		{
			return ((::System::Reflection::MethodInfo*(*)(::System::Reflection::PropertyInfo*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_GETGETMETHOD_OFFSET))(E4A14B299BA7D990, A0A3575D7F1B4909, B5FE829A155F345D);
		}

		static ::Il2CppArray<::System::Byte>* GetBuffer(::System::IO::MemoryStream* BCBDA5566795C8E4)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::IO::MemoryStream*))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_GETBUFFER_OFFSET))(BCBDA5566795C8E4);
		}

		static ::System::Reflection::ConstructorInfo* GetConstructor(::System::Type* F001312809ED3B48, ::Il2CppArray<::System::Type*>* AC788DAD0C74DF27, ::System::Boolean A0A3575D7F1B4909)
		{
			return ((::System::Reflection::ConstructorInfo*(*)(::System::Type*, ::Il2CppArray<::System::Type*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_GETCONSTRUCTOR_OFFSET))(F001312809ED3B48, AC788DAD0C74DF27, A0A3575D7F1B4909);
		}

		static ::System::Reflection::MethodInfo* GetInstanceMethod(::System::Type* AD510888E13A43E9, ::System::String* E72BDBB74FF9E4A2, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71)
		{
			return ((::System::Reflection::MethodInfo*(*)(::System::Type*, ::System::String*, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_GETINSTANCEMETHOD_OFFSET))(AD510888E13A43E9, E72BDBB74FF9E4A2, BBA1BE812A0BBC71);
		}

		static ::Il2CppArray<::System::Reflection::MemberInfo*>* GetInstanceFieldsAndProperties(::System::Type* F001312809ED3B48, ::System::Boolean BC49C3440A594269)
		{
			return ((::Il2CppArray<::System::Reflection::MemberInfo*>*(*)(::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_GETINSTANCEFIELDSANDPROPERTIES_OFFSET))(F001312809ED3B48, BC49C3440A594269);
		}

		static ::System::Type* GetUnderlyingType(::System::Type* F001312809ED3B48)
		{
			return ((::System::Type*(*)(::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_GETUNDERLYINGTYPE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean IsSealed(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_ISSEALED_OFFSET))(F001312809ED3B48);
		}

		static ::ProtoBuf::ProtoTypeCode GetTypeCode(::System::Type* F001312809ED3B48)
		{
			return ((::ProtoBuf::ProtoTypeCode(*)(::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_GETTYPECODE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Void Sort(::Il2CppArray<::System::Int32>* B5B009C02E580B9F, ::Il2CppArray<::System::Object*>* A9379432D16BBB8D)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_SORT_OFFSET))(B5B009C02E580B9F, A9379432D16BBB8D);
		}

		static ::System::Reflection::MethodInfo* GetStaticMethod(::System::Type* AD510888E13A43E9, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Reflection::MethodInfo*(*)(::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_GETSTATICMETHOD_OFFSET))(AD510888E13A43E9, E72BDBB74FF9E4A2);
		}

		static ::System::Reflection::MethodInfo* GetSetMethod(::System::Reflection::PropertyInfo* E4A14B299BA7D990, ::System::Boolean A0A3575D7F1B4909, ::System::Boolean B5FE829A155F345D)
		{
			return ((::System::Reflection::MethodInfo*(*)(::System::Reflection::PropertyInfo*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_GETSETMETHOD_OFFSET))(E4A14B299BA7D990, A0A3575D7F1B4909, B5FE829A155F345D);
		}

		static ::System::Void TraceWriteLine(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_TRACEWRITELINE_OFFSET))(E4F2DCCA5EBA2BCF);
		}

		static ::System::Reflection::Assembly* GetAssembly(::System::Type* F001312809ED3B48)
		{
			return ((::System::Reflection::Assembly*(*)(::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_GETASSEMBLY_OFFSET))(F001312809ED3B48);
		}

		static ::Il2CppArray<::System::Reflection::ConstructorInfo*>* GetConstructors(::System::Type* F001312809ED3B48, ::System::Boolean A0A3575D7F1B4909)
		{
			return ((::Il2CppArray<::System::Reflection::ConstructorInfo*>*(*)(::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_GETCONSTRUCTORS_OFFSET))(F001312809ED3B48, A0A3575D7F1B4909);
		}

		static ::System::Reflection::MethodInfo* GetStaticMethod_1(::System::Type* AD510888E13A43E9, ::System::String* E72BDBB74FF9E4A2, ::Il2CppArray<::System::Type*>* AC788DAD0C74DF27)
		{
			return ((::System::Reflection::MethodInfo*(*)(::System::Type*, ::System::String*, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_GETSTATICMETHOD_1_OFFSET))(AD510888E13A43E9, E72BDBB74FF9E4A2, AC788DAD0C74DF27);
		}

		static ::System::Reflection::MethodInfo* GetInstanceMethod_1(::System::Type* AD510888E13A43E9, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Reflection::MethodInfo*(*)(::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_GETINSTANCEMETHOD_1_OFFSET))(AD510888E13A43E9, E72BDBB74FF9E4A2);
		}

		static ::System::Type* GetMemberType(::System::Reflection::MemberInfo* E5FB7B2459A7C620)
		{
			return ((::System::Type*(*)(::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_GETMEMBERTYPE_OFFSET))(E5FB7B2459A7C620);
		}

		static ::System::Boolean IsSubclassOf(::System::Type* F001312809ED3B48, ::System::Type* FF36BBB402EB8FD1)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_ISSUBCLASSOF_OFFSET))(F001312809ED3B48, FF36BBB402EB8FD1);
		}

		static ::System::Reflection::PropertyInfo* GetProperty(::System::Type* F001312809ED3B48, ::System::String* E72BDBB74FF9E4A2, ::System::Boolean A0A3575D7F1B4909)
		{
			return ((::System::Reflection::PropertyInfo*(*)(::System::Type*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_GETPROPERTY_OFFSET))(F001312809ED3B48, E72BDBB74FF9E4A2, A0A3575D7F1B4909);
		}

		static ::System::Void DebugAssert(::System::Boolean FB8DE5CB89BC8E69, ::System::String* E4F2DCCA5EBA2BCF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_DEBUGASSERT_OFFSET))(FB8DE5CB89BC8E69, E4F2DCCA5EBA2BCF, B16B01AD73B7A9C7);
		}

		static ::System::Boolean IsClass(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_ISCLASS_OFFSET))(F001312809ED3B48);
		}

		static ::System::Object* ParseEnum(::System::Type* F001312809ED3B48, ::System::String* E195662459BB85EA)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_PARSEENUM_OFFSET))(F001312809ED3B48, E195662459BB85EA);
		}

		static ::System::Void DebugAssert_1(::System::Boolean FB8DE5CB89BC8E69)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_DEBUGASSERT_1_OFFSET))(FB8DE5CB89BC8E69);
		}

		static ::System::Boolean IsValueType(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_ISVALUETYPE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Void DebugAssert_2(::System::Boolean FB8DE5CB89BC8E69, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_DEBUGASSERT_2_OFFSET))(FB8DE5CB89BC8E69, E4F2DCCA5EBA2BCF);
		}

		static ::System::Boolean IsEnum(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_ISENUM_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean IsAssignableFrom(::System::Type* A729875DF9D84702, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_ISASSIGNABLEFROM_OFFSET))(A729875DF9D84702, F001312809ED3B48);
		}

		static ::System::Text::StringBuilder* AppendLine(::System::Text::StringBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_APPENDLINE_OFFSET))(FFBFD5E0390522F2);
		}

		static ::System::Void DebugWriteLine(::System::String* E4F2DCCA5EBA2BCF, ::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_DEBUGWRITELINE_OFFSET))(E4F2DCCA5EBA2BCF, E6305A864FEE47A4);
		}

		static ::System::Void DebugWriteLine_1(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_HELPERS_DEBUGWRITELINE_1_OFFSET))(E4F2DCCA5EBA2BCF);
		}
	};
}
