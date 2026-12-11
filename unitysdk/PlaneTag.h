#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class EditorGuid;
class PlaneTagSelector;
class PlaneTag_AED68492B61B8DEA;
class PlaneTag_B1A37AE2755F6432;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PLANETAG_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xD458B60)
#define PLANETAG_EQUALS_OFFSET UNITYSDK_OFFSET(0xD458B00)
#define PLANETAG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD4593B0)
#define PLANETAG_GETINHERITANCECHAINNAME_OFFSET UNITYSDK_OFFSET(0xD458BD0)
#define PLANETAG_GET_FIXEDNAME_OFFSET UNITYSDK_OFFSET(0xD458B70)
#define PLANETAG_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xD458AC0)
#define PLANETAG_ISINHERITEDFROM_OFFSET UNITYSDK_OFFSET(0xD4591D0)
#define PLANETAG_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0xD459130)
#define PLANETAG_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0xD459090)

inline static constexpr unsigned int PlaneTag_TypeDefinitionIndex = 18530;

struct alignas(8) PlaneTag
{
	::EditorGuid* guid; // 0x10
	::System::String* name; // 0x18
	::System::String* desc; // 0x20
	::System::Collections::Generic::List_1<::PlaneTagSelector*>* inheritedTags; // 0x28

	::System::Boolean get_isValid()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PLANETAG_GET_ISVALID_OFFSET))(this);
	}

	::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PLANETAG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
	}

	::System::String* get_fixedName()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLANETAG_GET_FIXEDNAME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* GetInheritanceChainName(::PlaneTag_AED68492B61B8DEA* FD9578D51615EEA6)
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID, ::PlaneTag_AED68492B61B8DEA*))((::PBYTE)hIl2Cpp + PLANETAG_GETINHERITANCECHAINNAME_OFFSET))(this, FD9578D51615EEA6);
	}

	::System::Void OnBeforeSerialize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLANETAG_ONBEFORESERIALIZE_OFFSET))(this);
	}

	::System::Void OnAfterDeserialize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLANETAG_ONAFTERDESERIALIZE_OFFSET))(this);
	}

	/*
	::System::Boolean IsInheritedFrom(::PlaneTag ABF5415F54158C67, ::PlaneTag_B1A37AE2755F6432* A5ABBB40C1D9AAAE)
	{
		return ((::System::Boolean(*)(::PVOID, ::PlaneTag, ::PlaneTag_B1A37AE2755F6432*))((::PBYTE)hIl2Cpp + PLANETAG_ISINHERITEDFROM_OFFSET))(this, ABF5415F54158C67, A5ABBB40C1D9AAAE);
	}
	*/

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLANETAG_GETHASHCODE_OFFSET))(this);
	}

	/*
	::System::Boolean Equals_1(::PlaneTag EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::PlaneTag))((::PBYTE)hIl2Cpp + PLANETAG_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/
};
