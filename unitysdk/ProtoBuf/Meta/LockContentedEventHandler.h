#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace ProtoBuf::Meta { class LockContentedEventArgs; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define PROTOBUF_META_LOCKCONTENTEDEVENTHANDLER_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x61E7080)
#define PROTOBUF_META_LOCKCONTENTEDEVENTHANDLER_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x61E70D0)
#define PROTOBUF_META_LOCKCONTENTEDEVENTHANDLER_INVOKE_OFFSET UNITYSDK_OFFSET(0x61E70C0)
#define PROTOBUF_META_LOCKCONTENTEDEVENTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x61E6F60)

namespace ProtoBuf::Meta
{
	inline static constexpr unsigned int LockContentedEventHandler_TypeDefinitionIndex = 25979;

	class LockContentedEventHandler : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + PROTOBUF_META_LOCKCONTENTEDEVENTHANDLER__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::IAsyncResult* BeginInvoke(::System::Object* E2BC5F5CB3DD818F, ::ProtoBuf::Meta::LockContentedEventArgs* B16B01AD73B7A9C7, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Object*, ::ProtoBuf::Meta::LockContentedEventArgs*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_LOCKCONTENTEDEVENTHANDLER_BEGININVOKE_OFFSET))(this, E2BC5F5CB3DD818F, B16B01AD73B7A9C7, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void Invoke(::System::Object* E2BC5F5CB3DD818F, ::ProtoBuf::Meta::LockContentedEventArgs* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::ProtoBuf::Meta::LockContentedEventArgs*))((::PBYTE)hIl2Cpp + PROTOBUF_META_LOCKCONTENTEDEVENTHANDLER_INVOKE_OFFSET))(this, E2BC5F5CB3DD818F, B16B01AD73B7A9C7);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + PROTOBUF_META_LOCKCONTENTEDEVENTHANDLER_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
