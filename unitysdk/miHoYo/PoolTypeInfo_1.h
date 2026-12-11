#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo { template <typename T> class PoolBucket_1; }

namespace miHoYo
{
	inline static constexpr unsigned int PoolTypeInfo_1_TypeDefinitionIndex = 29231;

	template <typename T>
	class PoolTypeInfo_1 : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_HasOnTake()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PoolTypeInfo_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Boolean* StaticGet_HasOnReturn()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PoolTypeInfo_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Boolean* StaticGet_IsBatchReturn()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PoolTypeInfo_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Boolean* StaticGet_IsProto()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PoolTypeInfo_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::miHoYo::PoolBucket_1<T>** StaticGet_Bucket()
		{
			return (::miHoYo::PoolBucket_1<T>**)Il2CppClass::FromTypeDefinitionIndex(PoolTypeInfo_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
