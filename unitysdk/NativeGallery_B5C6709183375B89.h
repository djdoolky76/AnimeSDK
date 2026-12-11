#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define NATIVEGALLERY_B5C6709183375B89_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x143DBAA0)
#define NATIVEGALLERY_B5C6709183375B89_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x143DBAC0)
#define NATIVEGALLERY_B5C6709183375B89_INVOKE_OFFSET UNITYSDK_OFFSET(0x143DBA90)
#define NATIVEGALLERY_B5C6709183375B89__CTOR_OFFSET UNITYSDK_OFFSET(0x143DBA20)

inline static constexpr unsigned int NativeGallery_B5C6709183375B89_TypeDefinitionIndex = 61469;

class NativeGallery_B5C6709183375B89 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + NATIVEGALLERY_B5C6709183375B89__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Void Invoke(::Il2CppArray<::System::String*>* E5CD4A640A418B97)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + NATIVEGALLERY_B5C6709183375B89_INVOKE_OFFSET))(this, E5CD4A640A418B97);
	}

	::System::IAsyncResult* BeginInvoke(::Il2CppArray<::System::String*>* E5CD4A640A418B97, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::String*>*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + NATIVEGALLERY_B5C6709183375B89_BEGININVOKE_OFFSET))(this, E5CD4A640A418B97, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + NATIVEGALLERY_B5C6709183375B89_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
