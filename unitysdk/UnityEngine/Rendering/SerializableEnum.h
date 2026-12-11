#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Enum; }
namespace System { class String; }
namespace System { class Type; }

#define UNITYENGINE_RENDERING_SERIALIZABLEENUM_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x14CAAAB0)
#define UNITYENGINE_RENDERING_SERIALIZABLEENUM_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x14CAABD0)
#define UNITYENGINE_RENDERING_SERIALIZABLEENUM__CTOR_OFFSET UNITYSDK_OFFSET(0x14CAAB60)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int SerializableEnum_TypeDefinitionIndex = 54272;

	class SerializableEnum : public ::System::Object
	{
	public:
		::System::String* m_EnumValueAsString; // 0x10
		::System::String* m_EnumTypeAsString; // 0x18

		::System::Void _ctor(::System::Type* EE10EA112ED07760)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SERIALIZABLEENUM__CTOR_OFFSET))(this, EE10EA112ED07760);
		}

		::System::Enum* get_value()
		{
			return ((::System::Enum*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SERIALIZABLEENUM_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_value(::System::Enum* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Enum*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SERIALIZABLEENUM_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
