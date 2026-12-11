#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define E480414BBB3D3DC2_EB7D6DCE8069DC66_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x9E9F840)
#define E480414BBB3D3DC2_EB7D6DCE8069DC66_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x9E9F870)
#define E480414BBB3D3DC2_EB7D6DCE8069DC66_INVOKE_OFFSET UNITYSDK_OFFSET(0x9E9F830)
#define E480414BBB3D3DC2_EB7D6DCE8069DC66__CTOR_OFFSET UNITYSDK_OFFSET(0x9E9F7D0)

inline static constexpr unsigned int E480414BBB3D3DC2_EB7D6DCE8069DC66_TypeDefinitionIndex = 23242;

class E480414BBB3D3DC2_EB7D6DCE8069DC66 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + E480414BBB3D3DC2_EB7D6DCE8069DC66__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Void Invoke()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E480414BBB3D3DC2_EB7D6DCE8069DC66_INVOKE_OFFSET))(this);
	}

	::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + E480414BBB3D3DC2_EB7D6DCE8069DC66_BEGININVOKE_OFFSET))(this, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + E480414BBB3D3DC2_EB7D6DCE8069DC66_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
