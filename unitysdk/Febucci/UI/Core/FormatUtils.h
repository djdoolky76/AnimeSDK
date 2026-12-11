#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FEBUCCI_UI_CORE_FORMATUTILS_PARSEFLOAT_OFFSET UNITYSDK_OFFSET(0xD997F50)
#define FEBUCCI_UI_CORE_FORMATUTILS_TRYGETFLOAT_1_OFFSET UNITYSDK_OFFSET(0xD992130)
#define FEBUCCI_UI_CORE_FORMATUTILS_TRYGETFLOAT_OFFSET UNITYSDK_OFFSET(0xD997EA0)

namespace Febucci::UI::Core
{
	inline static constexpr unsigned int FormatUtils_TypeDefinitionIndex = 60149;

	class FormatUtils : public ::System::Object
	{
	public:
		static ::System::Boolean TryGetFloat(::System::Collections::Generic::List_1<::System::String*>* E03CC094BC740EE9, ::System::Int32 A49D34EC4D431153, ::System::Single ADCA127B1EB5FA84, ::System::Single& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::Int32, ::System::Single, ::System::Single&))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_FORMATUTILS_TRYGETFLOAT_OFFSET))(E03CC094BC740EE9, A49D34EC4D431153, ADCA127B1EB5FA84, EA4F97DD668BF1E6);
		}

		static ::System::Boolean TryGetFloat_1(::System::String* FD09AA06E7644632, ::System::Single ADCA127B1EB5FA84, ::System::Single& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Single, ::System::Single&))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_FORMATUTILS_TRYGETFLOAT_1_OFFSET))(FD09AA06E7644632, ADCA127B1EB5FA84, EA4F97DD668BF1E6);
		}

		static ::System::Boolean ParseFloat(::System::String* E195662459BB85EA, ::System::Single& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Single&))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_FORMATUTILS_PARSEFLOAT_OFFSET))(E195662459BB85EA, EA4F97DD668BF1E6);
		}
	};
}
