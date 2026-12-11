#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION_ADD_1_OFFSET UNITYSDK_OFFSET(0xD5CFAB0)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION_ADD_2_OFFSET UNITYSDK_OFFSET(0xD5CFB60)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION_ADD_OFFSET UNITYSDK_OFFSET(0xD5CF9E0)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION_GETPARAMETERSENUMERABLE_OFFSET UNITYSDK_OFFSET(0xD5CF980)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION_GETSORTEDPARAMETERSLIST_OFFSET UNITYSDK_OFFSET(0xD596050)
#define AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD575A70)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int ParameterCollection_TypeDefinitionIndex = 41206;

	class ParameterCollection
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>* GetSortedParametersList()
		{
			return ((::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION_GETSORTEDPARAMETERSLIST_OFFSET))(this);
		}

		::System::Void Add(::System::String* A4976DFCF4542F84, ::System::Collections::Generic::List_1<::System::String*>* A9379432D16BBB8D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION_ADD_OFFSET))(this, A4976DFCF4542F84, A9379432D16BBB8D);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>* GetParametersEnumerable()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION_GETPARAMETERSENUMERABLE_OFFSET))(this);
		}

		::System::Void Add_1(::System::String* A4976DFCF4542F84, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION_ADD_1_OFFSET))(this, A4976DFCF4542F84, E195662459BB85EA);
		}

		::System::Void Add_2(::System::String* A4976DFCF4542F84, ::System::Collections::Generic::List_1<::System::Double>* A9379432D16BBB8D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::System::Double>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_PARAMETERCOLLECTION_ADD_2_OFFSET))(this, A4976DFCF4542F84, A9379432D16BBB8D);
		}
	};
}
