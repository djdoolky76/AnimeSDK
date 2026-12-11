#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }

#define AKTRIGGERBASE_F4073BC2CE1D4679_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x61902F0)
#define AKTRIGGERBASE_F4073BC2CE1D4679_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x6190310)
#define AKTRIGGERBASE_F4073BC2CE1D4679_INVOKE_OFFSET UNITYSDK_OFFSET(0x61902E0)
#define AKTRIGGERBASE_F4073BC2CE1D4679__CTOR_OFFSET UNITYSDK_OFFSET(0x6182250)

inline static constexpr unsigned int AkTriggerBase_F4073BC2CE1D4679_TypeDefinitionIndex = 60273;

class AkTriggerBase_F4073BC2CE1D4679 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AKTRIGGERBASE_F4073BC2CE1D4679__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Void Invoke(::UnityEngine::GameObject* B1A56E228351F3E3)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AKTRIGGERBASE_F4073BC2CE1D4679_INVOKE_OFFSET))(this, B1A56E228351F3E3);
	}

	::System::IAsyncResult* BeginInvoke(::UnityEngine::GameObject* B1A56E228351F3E3, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::GameObject*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AKTRIGGERBASE_F4073BC2CE1D4679_BEGININVOKE_OFFSET))(this, B1A56E228351F3E3, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AKTRIGGERBASE_F4073BC2CE1D4679_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
