#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define CRIWARE_CRIAUDIOREADSTREAM_INTERNALDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD934F70)
#define CRIWARE_CRIAUDIOREADSTREAM_INTERNALDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD935020)
#define CRIWARE_CRIAUDIOREADSTREAM_INTERNALDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0xD934F50)
#define CRIWARE_CRIAUDIOREADSTREAM_INTERNALDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD934EE0)

namespace CriWare
{
	inline static constexpr unsigned int CriAudioReadStream_InternalDelegate_TypeDefinitionIndex = 57428;

	class CriAudioReadStream_InternalDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + CRIWARE_CRIAUDIOREADSTREAM_INTERNALDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::UInt32 Invoke(::System::IntPtr EFC23A0299371B5F, ::System::IntPtr AB86B43DFE29D347, ::System::UInt32 B6CB5F59B9AA4B14)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::IntPtr, ::System::IntPtr, ::System::UInt32))((::PBYTE)hIl2Cpp + CRIWARE_CRIAUDIOREADSTREAM_INTERNALDELEGATE_INVOKE_OFFSET))(this, EFC23A0299371B5F, AB86B43DFE29D347, B6CB5F59B9AA4B14);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr EFC23A0299371B5F, ::System::IntPtr AB86B43DFE29D347, ::System::UInt32 B6CB5F59B9AA4B14, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::System::IntPtr, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + CRIWARE_CRIAUDIOREADSTREAM_INTERNALDELEGATE_BEGININVOKE_OFFSET))(this, EFC23A0299371B5F, AB86B43DFE29D347, B6CB5F59B9AA4B14, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::UInt32 EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + CRIWARE_CRIAUDIOREADSTREAM_INTERNALDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
