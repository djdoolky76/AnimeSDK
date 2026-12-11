#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define PROTOBUF_META_BASICLIST_MATCHPREDICATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x712D070)
#define PROTOBUF_META_BASICLIST_MATCHPREDICATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x712D0B0)
#define PROTOBUF_META_BASICLIST_MATCHPREDICATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x712D060)
#define PROTOBUF_META_BASICLIST_MATCHPREDICATE__CTOR_OFFSET UNITYSDK_OFFSET(0x712CF40)

namespace ProtoBuf::Meta
{
	inline static constexpr unsigned int BasicList_MatchPredicate_TypeDefinitionIndex = 35994;

	class BasicList_MatchPredicate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_MATCHPREDICATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::System::Object* E195662459BB85EA, ::System::Object* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_MATCHPREDICATE_INVOKE_OFFSET))(this, E195662459BB85EA, B3A520062982CAA4);
		}

		::System::IAsyncResult* BeginInvoke(::System::Object* E195662459BB85EA, ::System::Object* B3A520062982CAA4, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Object*, ::System::Object*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_MATCHPREDICATE_BEGININVOKE_OFFSET))(this, E195662459BB85EA, B3A520062982CAA4, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + PROTOBUF_META_BASICLIST_MATCHPREDICATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
