#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StyleDataRef_1_RefCounted_TypeDefinitionIndex = 48494;

	template <typename T>
	class StyleDataRef_1_RefCounted : public ::System::Object
	{
	public:
		static ::System::UInt32* StaticGet_m_NextId()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(StyleDataRef_1_RefCounted_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Int32 m_RefCount; // 0x0
		::System::UInt32 m_Id; // 0x0
		T value; // 0x0
	};
}
