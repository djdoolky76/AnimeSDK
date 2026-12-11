#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/UnionDataType.h"

class F8EE5C19F870F1A6;
namespace System { template <typename T> class Func_1; }

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int MirroredUnion_Cache_1_TypeDefinitionIndex = 19874;

	template <typename T>
	class MirroredUnion_Cache_1 : public ::System::Object
	{
	public:
		static ::System::Func_1<::F8EE5C19F870F1A6*>** StaticGet_ValueCreator()
		{
			return (::System::Func_1<::F8EE5C19F870F1A6*>**)Il2CppClass::FromTypeDefinitionIndex(MirroredUnion_Cache_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Func_1<::F8EE5C19F870F1A6*>** StaticGet_ArrayCreator()
		{
			return (::System::Func_1<::F8EE5C19F870F1A6*>**)Il2CppClass::FromTypeDefinitionIndex(MirroredUnion_Cache_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::miHoYo::HYG::DataSharing::UnionDataType* StaticGet_ValueType()
		{
			return (::miHoYo::HYG::DataSharing::UnionDataType*)Il2CppClass::FromTypeDefinitionIndex(MirroredUnion_Cache_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::miHoYo::HYG::DataSharing::UnionDataType* StaticGet_ArrayType()
		{
			return (::miHoYo::HYG::DataSharing::UnionDataType*)Il2CppClass::FromTypeDefinitionIndex(MirroredUnion_Cache_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Boolean* StaticGet_IsValid()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MirroredUnion_Cache_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
