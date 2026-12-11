#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Object; }

#define UNITYENGINE_ASSERTIONS_ASSERT_AREEQUAL_3_OFFSET UNITYSDK_OFFSET(0x1508DBA0)
#define UNITYENGINE_ASSERTIONS_ASSERT_AREEQUAL_4_OFFSET UNITYSDK_OFFSET(0x1508DD70)
#define UNITYENGINE_ASSERTIONS_ASSERT_FAIL_OFFSET UNITYSDK_OFFSET(0x1508D8D0)
#define UNITYENGINE_ASSERTIONS_ASSERT_ISFALSE_OFFSET UNITYSDK_OFFSET(0x1508DCE0)
#define UNITYENGINE_ASSERTIONS_ASSERT_ISNOTNULL_OFFSET UNITYSDK_OFFSET(0x1508D9C0)
#define UNITYENGINE_ASSERTIONS_ASSERT_ISNULL_1_OFFSET UNITYSDK_OFFSET(0x1508DAF0)
#define UNITYENGINE_ASSERTIONS_ASSERT_ISTRUE_1_OFFSET UNITYSDK_OFFSET(0x15085520)
#define UNITYENGINE_ASSERTIONS_ASSERT_ISTRUE_OFFSET UNITYSDK_OFFSET(0x1508DA60)
#define UNITYENGINE_ASSERTIONS_ASSERT__CCTOR_OFFSET UNITYSDK_OFFSET(0x1508DD60)

namespace UnityEngine::Assertions
{
	inline static constexpr unsigned int Assert_TypeDefinitionIndex = 52800;

	class Assert : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_raiseExceptions()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(Assert_TypeDefinitionIndex)->GetStaticField(0xC894, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_ASSERTIONS_ASSERT__CCTOR_OFFSET))();
		}

		static ::System::Void Fail(::System::String* E4F2DCCA5EBA2BCF, ::System::String* A32E1388169E97B9)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSERTIONS_ASSERT_FAIL_OFFSET))(E4F2DCCA5EBA2BCF, A32E1388169E97B9);
		}

		static ::System::Void IsNotNull(::UnityEngine::Object* E195662459BB85EA, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::UnityEngine::Object*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSERTIONS_ASSERT_ISNOTNULL_OFFSET))(E195662459BB85EA, E4F2DCCA5EBA2BCF);
		}

		static ::System::Void IsTrue(::System::Boolean FB8DE5CB89BC8E69)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSERTIONS_ASSERT_ISTRUE_OFFSET))(FB8DE5CB89BC8E69);
		}

		static ::System::Void IsTrue_1(::System::Boolean FB8DE5CB89BC8E69, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSERTIONS_ASSERT_ISTRUE_1_OFFSET))(FB8DE5CB89BC8E69, E4F2DCCA5EBA2BCF);
		}

		static ::System::Void IsNull_1(::UnityEngine::Object* E195662459BB85EA, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::UnityEngine::Object*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSERTIONS_ASSERT_ISNULL_1_OFFSET))(E195662459BB85EA, E4F2DCCA5EBA2BCF);
		}

		static ::System::Void AreEqual_3(::UnityEngine::Object* F42BD22B439C9AB7, ::UnityEngine::Object* E7E8A01DD4DA6BAB, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::UnityEngine::Object*, ::UnityEngine::Object*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSERTIONS_ASSERT_AREEQUAL_3_OFFSET))(F42BD22B439C9AB7, E7E8A01DD4DA6BAB, E4F2DCCA5EBA2BCF);
		}

		static ::System::Void IsFalse(::System::Boolean FB8DE5CB89BC8E69, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSERTIONS_ASSERT_ISFALSE_OFFSET))(FB8DE5CB89BC8E69, E4F2DCCA5EBA2BCF);
		}

		static ::System::Void AreEqual_4(::System::Int32 F42BD22B439C9AB7, ::System::Int32 E7E8A01DD4DA6BAB)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSERTIONS_ASSERT_AREEQUAL_4_OFFSET))(F42BD22B439C9AB7, E7E8A01DD4DA6BAB);
		}
	};
}
