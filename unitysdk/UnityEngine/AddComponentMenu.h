#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define UNITYENGINE_ADDCOMPONENTMENU__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15030040)
#define UNITYENGINE_ADDCOMPONENTMENU__CTOR_OFFSET UNITYSDK_OFFSET(0x15030030)

namespace UnityEngine
{
	inline static constexpr unsigned int AddComponentMenu_TypeDefinitionIndex = 51990;

	class AddComponentMenu : public ::System::Attribute
	{
	public:
		::System::String* m_AddComponentMenu; // 0x10
		::System::Int32 m_Ordering; // 0x18

		::System::Void _ctor(::System::String* B375BA50684016DF, ::System::Int32 B19C2ED150CD1A7C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_ADDCOMPONENTMENU__CTOR_OFFSET))(this, B375BA50684016DF, B19C2ED150CD1A7C);
		}

		::System::Void _ctor_1(::System::String* B375BA50684016DF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_ADDCOMPONENTMENU__CTOR_1_OFFSET))(this, B375BA50684016DF);
		}
	};
}
