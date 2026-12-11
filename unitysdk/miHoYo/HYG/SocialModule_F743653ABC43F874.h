#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace System { class String; }
namespace System::Text::RegularExpressions { class Match; }

#define MIHOYO_HYG_SOCIALMODULE_F743653ABC43F874_ADD39A7528C388F4_OFFSET UNITYSDK_OFFSET(0xAE9AB30)
#define MIHOYO_HYG_SOCIALMODULE_F743653ABC43F874__CTOR_OFFSET UNITYSDK_OFFSET(0xAE81430)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SocialModule_F743653ABC43F874_TypeDefinitionIndex = 5540;

	class SocialModule_F743653ABC43F874 : public ::System::Object
	{
	public:
		::Google::Protobuf::Collections::MapField_2<::System::String*, ::System::String*>* B16B01AD73B7A9C7; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_F743653ABC43F874__CTOR_OFFSET))(this);
		}

		::System::String* ADD39A7528C388F4(::System::Text::RegularExpressions::Match* BE07DDE78696B027)
		{
			return ((::System::String*(*)(::PVOID, ::System::Text::RegularExpressions::Match*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_F743653ABC43F874_ADD39A7528C388F4_OFFSET))(this, BE07DDE78696B027);
		}
	};
}
