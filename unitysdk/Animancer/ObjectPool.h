#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define ANIMANCER_OBJECTPOOL_ACQUIRESTRINGBUILDER_OFFSET UNITYSDK_OFFSET(0x61AEE60)
#define ANIMANCER_OBJECTPOOL_RELEASETOSTRING_OFFSET UNITYSDK_OFFSET(0x61AEEB0)
#define ANIMANCER_OBJECTPOOL_RELEASE_4_OFFSET UNITYSDK_OFFSET(0x61B1CE0)

namespace Animancer
{
	inline static constexpr unsigned int ObjectPool_TypeDefinitionIndex = 58046;

	class ObjectPool : public ::System::Object
	{
	public:
		// static const ::System::String* NotClearError; // 0x0

		static ::System::Text::StringBuilder* AcquireStringBuilder()
		{
			return ((::System::Text::StringBuilder*(*)())((::PBYTE)hIl2Cpp + ANIMANCER_OBJECTPOOL_ACQUIRESTRINGBUILDER_OFFSET))();
		}

		static ::System::String* ReleaseToString(::System::Text::StringBuilder* FFBFD5E0390522F2)
		{
			return ((::System::String*(*)(::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + ANIMANCER_OBJECTPOOL_RELEASETOSTRING_OFFSET))(FFBFD5E0390522F2);
		}

		static ::System::Void Release_4(::System::Text::StringBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + ANIMANCER_OBJECTPOOL_RELEASE_4_OFFSET))(FFBFD5E0390522F2);
		}
	};
}
