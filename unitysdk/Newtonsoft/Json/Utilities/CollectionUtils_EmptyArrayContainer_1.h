#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int CollectionUtils_EmptyArrayContainer_1_TypeDefinitionIndex = 55467;

	template <typename T>
	class CollectionUtils_EmptyArrayContainer_1 : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Object*>** StaticGet_Empty()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(CollectionUtils_EmptyArrayContainer_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
