#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class Type; }

#define PROTOBUF_SERIALIZER_TYPERESOLVER_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x7F18170)
#define PROTOBUF_SERIALIZER_TYPERESOLVER_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x7F181D0)
#define PROTOBUF_SERIALIZER_TYPERESOLVER_INVOKE_OFFSET UNITYSDK_OFFSET(0x7F18160)
#define PROTOBUF_SERIALIZER_TYPERESOLVER__CTOR_OFFSET UNITYSDK_OFFSET(0x7F180F0)

namespace ProtoBuf
{
	inline static constexpr unsigned int Serializer_TypeResolver_TypeDefinitionIndex = 39727;

	class Serializer_TypeResolver : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZER_TYPERESOLVER__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Type* Invoke(::System::Int32 F60D58D966CF3DC5)
		{
			return ((::System::Type*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZER_TYPERESOLVER_INVOKE_OFFSET))(this, F60D58D966CF3DC5);
		}

		::System::IAsyncResult* BeginInvoke(::System::Int32 F60D58D966CF3DC5, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZER_TYPERESOLVER_BEGININVOKE_OFFSET))(this, F60D58D966CF3DC5, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Type* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Type*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + PROTOBUF_SERIALIZER_TYPERESOLVER_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
