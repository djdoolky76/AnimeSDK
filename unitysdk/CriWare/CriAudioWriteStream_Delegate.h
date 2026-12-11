#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define CRIWARE_CRIAUDIOWRITESTREAM_DELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD93A8E0)
#define CRIWARE_CRIAUDIOWRITESTREAM_DELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD93A940)
#define CRIWARE_CRIAUDIOWRITESTREAM_DELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0xD93A8D0)
#define CRIWARE_CRIAUDIOWRITESTREAM_DELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD93A850)

namespace CriWare
{
	inline static constexpr unsigned int CriAudioWriteStream_Delegate_TypeDefinitionIndex = 57452;

	class CriAudioWriteStream_Delegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + CRIWARE_CRIAUDIOWRITESTREAM_DELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::UInt32 Invoke(::Il2CppArray<::Il2CppArray<::System::Single>*>* BB05D173188559F3, ::System::UInt32 B6CB5F59B9AA4B14)
		{
			return ((::System::UInt32(*)(::PVOID, ::Il2CppArray<::Il2CppArray<::System::Single>*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + CRIWARE_CRIAUDIOWRITESTREAM_DELEGATE_INVOKE_OFFSET))(this, BB05D173188559F3, B6CB5F59B9AA4B14);
		}

		::System::IAsyncResult* BeginInvoke(::Il2CppArray<::Il2CppArray<::System::Single>*>* BB05D173188559F3, ::System::UInt32 B6CB5F59B9AA4B14, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::Il2CppArray<::System::Single>*>*, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + CRIWARE_CRIAUDIOWRITESTREAM_DELEGATE_BEGININVOKE_OFFSET))(this, BB05D173188559F3, B6CB5F59B9AA4B14, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::UInt32 EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + CRIWARE_CRIAUDIOWRITESTREAM_DELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
