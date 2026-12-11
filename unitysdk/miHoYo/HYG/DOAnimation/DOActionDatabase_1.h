#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOADatabase.h"

namespace Newtonsoft::Json { class JsonSerializerSettings; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOActionDatabase_1_TypeDefinitionIndex = 2289;

	template <typename T>
	class DOActionDatabase_1 : public ::miHoYo::HYG::DOAnimation::DOADatabase
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt64, T>* lookup; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::String*>* jsonLookup; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::String*>* pathLookup; // 0x0
		::Newtonsoft::Json::JsonSerializerSettings* setting; // 0x0
		::Newtonsoft::Json::JsonSerializerSettings* readSetting; // 0x0
		::System::Action* OnConfigRefresh; // 0x0
		::System::Collections::Generic::List_1<T>* _dataList; // 0x0
		::System::Action* OnRefreshFinish; // 0x0
	};
}
