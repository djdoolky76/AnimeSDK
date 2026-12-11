#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }

#define MIHOYO_HYG_NETWORK_HTTPUTIL_GETIE_OFFSET UNITYSDK_OFFSET(0xD1584E0)
#define MIHOYO_HYG_NETWORK_HTTPUTIL_GET_OFFSET UNITYSDK_OFFSET(0xD1588E0)
#define MIHOYO_HYG_NETWORK_HTTPUTIL_POSTIE_OFFSET UNITYSDK_OFFSET(0xD1587A0)
#define MIHOYO_HYG_NETWORK_HTTPUTIL_POST_OFFSET UNITYSDK_OFFSET(0xD1585F0)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int HttpUtil_TypeDefinitionIndex = 17446;

	class HttpUtil : public ::System::Object
	{
	public:
		static ::System::Collections::IEnumerator* GetIE(::System::String* F5A00129B31EBC0C, ::System::Int32 BF5A6931772DE230, ::System::Action_1<::System::String*>* BF13A1A710717AD3)
		{
			return ((::System::Collections::IEnumerator*(*)(::System::String*, ::System::Int32, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_HTTPUTIL_GETIE_OFFSET))(F5A00129B31EBC0C, BF5A6931772DE230, BF13A1A710717AD3);
		}

		static ::System::Void Post(::System::String* F5A00129B31EBC0C, ::System::String* A75578962033A1D2, ::System::Int32 BF5A6931772DE230, ::System::Action_1<::System::String*>* BF13A1A710717AD3, ::System::String* A4C19CAA06F8B520)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::Int32, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_HTTPUTIL_POST_OFFSET))(F5A00129B31EBC0C, A75578962033A1D2, BF5A6931772DE230, BF13A1A710717AD3, A4C19CAA06F8B520);
		}

		static ::System::Collections::IEnumerator* PostIE(::System::String* F5A00129B31EBC0C, ::System::String* A75578962033A1D2, ::System::Int32 BF5A6931772DE230, ::System::Action_1<::System::String*>* BF13A1A710717AD3, ::System::String* A4C19CAA06F8B520)
		{
			return ((::System::Collections::IEnumerator*(*)(::System::String*, ::System::String*, ::System::Int32, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_HTTPUTIL_POSTIE_OFFSET))(F5A00129B31EBC0C, A75578962033A1D2, BF5A6931772DE230, BF13A1A710717AD3, A4C19CAA06F8B520);
		}

		static ::System::Void Get(::System::String* F5A00129B31EBC0C, ::System::Int32 BF5A6931772DE230, ::System::Action_1<::System::String*>* BF13A1A710717AD3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Int32, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_HTTPUTIL_GET_OFFSET))(F5A00129B31EBC0C, BF5A6931772DE230, BF13A1A710717AD3);
		}
	};
}
