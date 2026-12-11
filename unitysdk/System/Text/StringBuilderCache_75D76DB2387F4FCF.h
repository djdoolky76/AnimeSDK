#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define SYSTEM_TEXT_STRINGBUILDERCACHE_75D76DB2387F4FCF_ACQUIRE_OFFSET UNITYSDK_OFFSET(0x14854830)
#define SYSTEM_TEXT_STRINGBUILDERCACHE_75D76DB2387F4FCF_GETSTRINGANDRELEASE_OFFSET UNITYSDK_OFFSET(0x14854750)
#define SYSTEM_TEXT_STRINGBUILDERCACHE_75D76DB2387F4FCF_RELEASE_OFFSET UNITYSDK_OFFSET(0x14854690)

namespace System::Text
{
	inline static constexpr unsigned int StringBuilderCache_75D76DB2387F4FCF_TypeDefinitionIndex = 60820;

	class StringBuilderCache_75D76DB2387F4FCF : public ::System::Object
	{
	public:
		static ::System::Text::StringBuilder** StaticGet_t_cachedInstance()
		{
			return (::System::Text::StringBuilder**)Il2CppClass::FromTypeDefinitionIndex(StringBuilderCache_75D76DB2387F4FCF_TypeDefinitionIndex)->GetStaticField(0x0);
		}

		static ::System::Void Release(::System::Text::StringBuilder* F6B9AE4BB8478CD7)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDERCACHE_75D76DB2387F4FCF_RELEASE_OFFSET))(F6B9AE4BB8478CD7);
		}

		static ::System::String* GetStringAndRelease(::System::Text::StringBuilder* F6B9AE4BB8478CD7)
		{
			return ((::System::String*(*)(::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDERCACHE_75D76DB2387F4FCF_GETSTRINGANDRELEASE_OFFSET))(F6B9AE4BB8478CD7);
		}

		static ::System::Text::StringBuilder* Acquire(::System::Int32 FA172B34FBD2D791)
		{
			return ((::System::Text::StringBuilder*(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_STRINGBUILDERCACHE_75D76DB2387F4FCF_ACQUIRE_OFFSET))(FA172B34FBD2D791);
		}
	};
}
