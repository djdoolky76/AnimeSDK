#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Security::Claims { class ClaimsIdentity; }

#define SYSTEM_SECURITY_CLAIMS_CLAIM_CLONE_OFFSET UNITYSDK_OFFSET(0x142A6340)
#define SYSTEM_SECURITY_CLAIMS_CLAIM_GET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0x142A69C0)
#define SYSTEM_SECURITY_CLAIMS_CLAIM_GET_SUBJECT_OFFSET UNITYSDK_OFFSET(0x142A6730)
#define SYSTEM_SECURITY_CLAIMS_CLAIM_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x142A67C0)
#define SYSTEM_SECURITY_CLAIMS_CLAIM_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x142A6720)
#define SYSTEM_SECURITY_CLAIMS_CLAIM_ONDESERIALIZEDMETHOD_OFFSET UNITYSDK_OFFSET(0x142A6320)
#define SYSTEM_SECURITY_CLAIMS_CLAIM_SET_SUBJECT_OFFSET UNITYSDK_OFFSET(0x142A67B0)
#define SYSTEM_SECURITY_CLAIMS_CLAIM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x142A6740)
#define SYSTEM_SECURITY_CLAIMS_CLAIM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x142A67D0)
#define SYSTEM_SECURITY_CLAIMS_CLAIM__CTOR_2_OFFSET UNITYSDK_OFFSET(0x142A6AF0)
#define SYSTEM_SECURITY_CLAIMS_CLAIM__CTOR_OFFSET UNITYSDK_OFFSET(0x142A63A0)

namespace System::Security::Claims
{
	inline static constexpr unsigned int Claim_TypeDefinitionIndex = 42669;

	class Claim : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* m_properties; // 0x10
		::Il2CppArray<::System::Byte>* m_userSerializationData; // 0x18
		::System::Object* m_propertyLock; // 0x20
		::System::String* m_issuer; // 0x28
		::System::String* m_valueType; // 0x30
		::System::String* m_value; // 0x38
		::System::Security::Claims::ClaimsIdentity* m_subject; // 0x40
		::System::String* m_type; // 0x48
		::System::String* m_originalIssuer; // 0x50

		::System::Void _ctor(::System::Security::Claims::Claim* EA7DFFDE8620248D, ::System::Security::Claims::ClaimsIdentity* EC1D53C88FC3D74E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Claims::Claim*, ::System::Security::Claims::ClaimsIdentity*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CLAIMS_CLAIM__CTOR_OFFSET))(this, EA7DFFDE8620248D, EC1D53C88FC3D74E);
		}

		::System::Void _ctor_1(::System::String* F001312809ED3B48, ::System::String* E195662459BB85EA, ::System::String* A305C6D1845B2700, ::System::String* F00E06AF851FC6DE, ::System::String* A4F7B58307B12051, ::System::Security::Claims::ClaimsIdentity* EC1D53C88FC3D74E, ::System::String* B07F020CB4851B77, ::System::String* A4A297DB790E9AC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Security::Claims::ClaimsIdentity*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CLAIMS_CLAIM__CTOR_1_OFFSET))(this, F001312809ED3B48, E195662459BB85EA, A305C6D1845B2700, F00E06AF851FC6DE, A4F7B58307B12051, EC1D53C88FC3D74E, B07F020CB4851B77, A4A297DB790E9AC5);
		}

		::System::Void _ctor_2(::System::String* F001312809ED3B48, ::System::String* E195662459BB85EA, ::System::String* A305C6D1845B2700, ::System::String* F00E06AF851FC6DE, ::System::String* A4F7B58307B12051, ::System::Security::Claims::ClaimsIdentity* EC1D53C88FC3D74E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Security::Claims::ClaimsIdentity*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CLAIMS_CLAIM__CTOR_2_OFFSET))(this, F001312809ED3B48, E195662459BB85EA, A305C6D1845B2700, F00E06AF851FC6DE, A4F7B58307B12051, EC1D53C88FC3D74E);
		}

		::System::Void OnDeserializedMethod(::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CLAIMS_CLAIM_ONDESERIALIZEDMETHOD_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Security::Claims::Claim* Clone(::System::Security::Claims::ClaimsIdentity* E22B9E5D2C97C047)
		{
			return ((::System::Security::Claims::Claim*(*)(::PVOID, ::System::Security::Claims::ClaimsIdentity*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CLAIMS_CLAIM_CLONE_OFFSET))(this, E22B9E5D2C97C047);
		}

		::System::String* get_Value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CLAIMS_CLAIM_GET_VALUE_OFFSET))(this);
		}

		::System::Security::Claims::ClaimsIdentity* get_Subject()
		{
			return ((::System::Security::Claims::ClaimsIdentity*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CLAIMS_CLAIM_GET_SUBJECT_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CLAIMS_CLAIM_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Subject(::System::Security::Claims::ClaimsIdentity* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Claims::ClaimsIdentity*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CLAIMS_CLAIM_SET_SUBJECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Type()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CLAIMS_CLAIM_GET_TYPE_OFFSET))(this);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* get_Properties()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CLAIMS_CLAIM_GET_PROPERTIES_OFFSET))(this);
		}
	};
}
