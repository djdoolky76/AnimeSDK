#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/StackCrawlMark.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Func_4; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Reflection { class Assembly; }
namespace System::Reflection { class AssemblyName; }

#define SYSTEM_TYPENAMEPARSER_GETTYPE_OFFSET UNITYSDK_OFFSET(0x143C4670)

namespace System
{
	inline static constexpr unsigned int TypeNameParser_TypeDefinitionIndex = 43412;

	class TypeNameParser : public ::System::Object
	{
	public:
		static ::System::Type* GetType(::System::String* F4332CE61B24CE2F, ::System::Func_2<::System::Reflection::AssemblyName*, ::System::Reflection::Assembly*>* BEA5854D1AC71053, ::System::Func_4<::System::Reflection::Assembly*, ::System::String*, ::System::Boolean, ::System::Type*>* BEADDDB20A35A8FE, ::System::Boolean E04A1EE044B83CF7, ::System::Boolean AB4F8487C7E67063, ::System::Threading::StackCrawlMark& FC055F01E0B30C89)
		{
			return ((::System::Type*(*)(::System::String*, ::System::Func_2<::System::Reflection::AssemblyName*, ::System::Reflection::Assembly*>*, ::System::Func_4<::System::Reflection::Assembly*, ::System::String*, ::System::Boolean, ::System::Type*>*, ::System::Boolean, ::System::Boolean, ::System::Threading::StackCrawlMark&))((::PBYTE)hIl2Cpp + SYSTEM_TYPENAMEPARSER_GETTYPE_OFFSET))(F4332CE61B24CE2F, BEA5854D1AC71053, BEADDDB20A35A8FE, E04A1EE044B83CF7, AB4F8487C7E67063, FC055F01E0B30C89);
		}
	};
}
