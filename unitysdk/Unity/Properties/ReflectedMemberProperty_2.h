#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace System { class String; }
namespace Unity::Properties { class IMemberInfo; }

namespace Unity::Properties
{
	inline static constexpr unsigned int ReflectedMemberProperty_2_TypeDefinitionIndex = 60599;

	template <typename T1, typename T2>
	class ReflectedMemberProperty_2
	{
	public:
		::Unity::Properties::IMemberInfo* m_Info; // 0x0
		::System::Boolean m_IsStructContainerType; // 0x0
		::System::Object* m_GetStructValueAction; // 0x0
		::System::Object* m_SetStructValueAction; // 0x0
		::System::Object* m_GetClassValueAction; // 0x0
		::System::Object* m_SetClassValueAction; // 0x0
		::System::String* _Name_k__BackingField; // 0x0
		::System::Boolean _IsReadOnly_k__BackingField; // 0x0
	};
}
