#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }
namespace System { class Type; }

#define UNITYENGINE_GUITARGETATTRIBUTE_GETGUITARGETATTRVALUE_OFFSET UNITYSDK_OFFSET(0x150BA820)

namespace UnityEngine
{
	inline static constexpr unsigned int GUITargetAttribute_TypeDefinitionIndex = 59739;

	class GUITargetAttribute : public ::System::Attribute
	{
	public:
		::System::Int32 displayMask; // 0x10

		static ::System::Int32 GetGUITargetAttrValue(::System::Type* BDF3892BB4B0FE7E, ::System::String* F68944EED7D71C0F)
		{
			return ((::System::Int32(*)(::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUITARGETATTRIBUTE_GETGUITARGETATTRVALUE_OFFSET))(BDF3892BB4B0FE7E, F68944EED7D71C0F);
		}
	};
}
