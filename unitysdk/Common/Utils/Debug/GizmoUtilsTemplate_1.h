#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Common::Utils::Debug
{
	inline static constexpr unsigned int GizmoUtilsTemplate_1_TypeDefinitionIndex = 21055;

	template <typename T>
	class GizmoUtilsTemplate_1 : public ::System::Object
	{
	public:
		static T* StaticGet_GizmosCat()
		{
			return (T*)Il2CppClass::FromTypeDefinitionIndex(GizmoUtilsTemplate_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
