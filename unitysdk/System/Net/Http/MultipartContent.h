#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/Http/HttpContent.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::IO { class Stream; }
namespace System::Net { class TransportContext; }
namespace System::Threading::Tasks { class Task; }

#define SYSTEM_NET_HTTP_MULTIPARTCONTENT_ADD_OFFSET UNITYSDK_OFFSET(0x147CB250)
#define SYSTEM_NET_HTTP_MULTIPARTCONTENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x147CB130)
#define SYSTEM_NET_HTTP_MULTIPARTCONTENT_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x147CB3E0)
#define SYSTEM_NET_HTTP_MULTIPARTCONTENT_ISVALIDRFC2049_OFFSET UNITYSDK_OFFSET(0x147CB450)
#define SYSTEM_NET_HTTP_MULTIPARTCONTENT_SERIALIZETOSTREAMASYNC_OFFSET UNITYSDK_OFFSET(0x147CB9F0)
#define SYSTEM_NET_HTTP_MULTIPARTCONTENT_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x147CB0C0)
#define SYSTEM_NET_HTTP_MULTIPARTCONTENT_TRYCOMPUTELENGTH_OFFSET UNITYSDK_OFFSET(0x147CBAD0)
#define SYSTEM_NET_HTTP_MULTIPARTCONTENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x147CC1F0)
#define SYSTEM_NET_HTTP_MULTIPARTCONTENT__CTOR_OFFSET UNITYSDK_OFFSET(0x147CB4D0)

namespace System::Net::Http
{
	inline static constexpr unsigned int MultipartContent_TypeDefinitionIndex = 59815;

	class MultipartContent : public ::System::Net::Http::HttpContent
	{
	public:
		::System::String* boundary; // 0x30
		::System::Collections::Generic::List_1<::System::Net::Http::HttpContent*>* nested_content; // 0x38

		::System::Void _ctor(::System::String* B24ED795DD82F703, ::System::String* FD133DDC05D39BB8)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MULTIPARTCONTENT__CTOR_OFFSET))(this, B24ED795DD82F703, FD133DDC05D39BB8);
		}

		::System::Void _ctor_1(::System::String* B24ED795DD82F703)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MULTIPARTCONTENT__CTOR_1_OFFSET))(this, B24ED795DD82F703);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MULTIPARTCONTENT_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MULTIPARTCONTENT_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Add(::System::Net::Http::HttpContent* EE7BAD7D08F5004D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Http::HttpContent*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MULTIPARTCONTENT_ADD_OFFSET))(this, EE7BAD7D08F5004D);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Net::Http::HttpContent*>* GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Net::Http::HttpContent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MULTIPARTCONTENT_GETENUMERATOR_OFFSET))(this);
		}

		static ::System::Boolean IsValidRFC2049(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MULTIPARTCONTENT_ISVALIDRFC2049_OFFSET))(F26414C46C419C55);
		}

		::System::Threading::Tasks::Task* SerializeToStreamAsync(::System::IO::Stream* EB30153A0677D6FC, ::System::Net::TransportContext* EFF8DE3240CAF48C)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::IO::Stream*, ::System::Net::TransportContext*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MULTIPARTCONTENT_SERIALIZETOSTREAMASYNC_OFFSET))(this, EB30153A0677D6FC, EFF8DE3240CAF48C);
		}

		::System::Boolean TryComputeLength(::System::Int64& A766843D968F3F74)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int64&))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_MULTIPARTCONTENT_TRYCOMPUTELENGTH_OFFSET))(this, A766843D968F3F74);
		}
	};
}
