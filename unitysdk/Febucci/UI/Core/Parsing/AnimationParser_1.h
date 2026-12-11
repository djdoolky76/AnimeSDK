#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/TextUtils/Parsing/TagParserBase.h"
#include "unitysdk/Febucci/UI/Core/Parsing/VisibilityMode.h"

namespace Febucci::UI::Core { template <typename T> class Database_1; }
namespace Febucci::UI::Core::Parsing { class AnimationRegion; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

namespace Febucci::UI::Core::Parsing
{
	inline static constexpr unsigned int AnimationParser_1_TypeDefinitionIndex = 60106;

	template <typename T>
	class AnimationParser_1 : public ::Febucci::TextUtils::Parsing::TagParserBase
	{
	public:
		// static const ::System::Char middleSymbolDefault = 0xA; // 0x0
		::Febucci::UI::Core::Database_1<::System::Object*>* database; // 0x0
		::Febucci::UI::Core::Parsing::VisibilityMode visibilityMode; // 0x0
		::System::Char middleSymbol; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::Febucci::UI::Core::Parsing::AnimationRegion*>* _results; // 0x0
	};
}
