#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Array; }
namespace System { class Type; }
namespace System::Collections { class IList; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Reflection { class ConstructorInfo; }

#define NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_COPYFROMJAGGEDTOMULTIDIMENSIONALARRAY_OFFSET UNITYSDK_OFFSET(0x1442B7A0)
#define NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_GETDIMENSIONS_OFFSET UNITYSDK_OFFSET(0x1442BC10)
#define NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_ISDICTIONARYTYPE_OFFSET UNITYSDK_OFFSET(0x143EC100)
#define NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_JAGGEDARRAYGETVALUE_OFFSET UNITYSDK_OFFSET(0x1442BA90)
#define NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_RESOLVEENUMERABLECOLLECTIONCONSTRUCTOR_1_OFFSET UNITYSDK_OFFSET(0x1442BE60)
#define NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_RESOLVEENUMERABLECOLLECTIONCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1442B500)
#define NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_TOMULTIDIMENSIONALARRAY_OFFSET UNITYSDK_OFFSET(0x144239E0)

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int CollectionUtils_TypeDefinitionIndex = 55468;

	class CollectionUtils : public ::System::Object
	{
	public:
		static ::System::Reflection::ConstructorInfo* ResolveEnumerableCollectionConstructor(::System::Type* B92EB38D6FF1A729, ::System::Type* B7A6ADFAF715DAA4, ::System::Type* E763E5D9E169E795)
		{
			return ((::System::Reflection::ConstructorInfo*(*)(::System::Type*, ::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_RESOLVEENUMERABLECOLLECTIONCONSTRUCTOR_OFFSET))(B92EB38D6FF1A729, B7A6ADFAF715DAA4, E763E5D9E169E795);
		}

		static ::System::Void CopyFromJaggedToMultidimensionalArray(::System::Collections::IList* A9379432D16BBB8D, ::System::Array* B36E4206633E1120, ::Il2CppArray<::System::Int32>* A43396FD6302A16B)
		{
			return ((::System::Void(*)(::System::Collections::IList*, ::System::Array*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_COPYFROMJAGGEDTOMULTIDIMENSIONALARRAY_OFFSET))(A9379432D16BBB8D, B36E4206633E1120, A43396FD6302A16B);
		}

		static ::System::Object* JaggedArrayGetValue(::System::Collections::IList* A9379432D16BBB8D, ::Il2CppArray<::System::Int32>* A43396FD6302A16B)
		{
			return ((::System::Object*(*)(::System::Collections::IList*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_JAGGEDARRAYGETVALUE_OFFSET))(A9379432D16BBB8D, A43396FD6302A16B);
		}

		static ::System::Array* ToMultidimensionalArray(::System::Collections::IList* A9379432D16BBB8D, ::System::Type* F001312809ED3B48, ::System::Int32 A38A8C864A0A0DF7)
		{
			return ((::System::Array*(*)(::System::Collections::IList*, ::System::Type*, ::System::Int32))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_TOMULTIDIMENSIONALARRAY_OFFSET))(A9379432D16BBB8D, F001312809ED3B48, A38A8C864A0A0DF7);
		}

		static ::System::Collections::Generic::IList_1<::System::Int32>* GetDimensions(::System::Collections::IList* A9379432D16BBB8D, ::System::Int32 EE5DC75623E50C02)
		{
			return ((::System::Collections::Generic::IList_1<::System::Int32>*(*)(::System::Collections::IList*, ::System::Int32))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_GETDIMENSIONS_OFFSET))(A9379432D16BBB8D, EE5DC75623E50C02);
		}

		static ::System::Reflection::ConstructorInfo* ResolveEnumerableCollectionConstructor_1(::System::Type* B92EB38D6FF1A729, ::System::Type* B7A6ADFAF715DAA4)
		{
			return ((::System::Reflection::ConstructorInfo*(*)(::System::Type*, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_RESOLVEENUMERABLECOLLECTIONCONSTRUCTOR_1_OFFSET))(B92EB38D6FF1A729, B7A6ADFAF715DAA4);
		}

		static ::System::Boolean IsDictionaryType(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_COLLECTIONUTILS_ISDICTIONARYTYPE_OFFSET))(F001312809ED3B48);
		}
	};
}
