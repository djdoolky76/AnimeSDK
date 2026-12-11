#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define NPCPROPERTYULONG_A88D57D74758625F_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC83DF10)
#define NPCPROPERTYULONG_A88D57D74758625F_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC83DF70)
#define NPCPROPERTYULONG_A88D57D74758625F_INVOKE_OFFSET UNITYSDK_OFFSET(0xC83DF00)
#define NPCPROPERTYULONG_A88D57D74758625F__CTOR_OFFSET UNITYSDK_OFFSET(0xC83DE90)

inline static constexpr unsigned int NPCPropertyUlong_A88D57D74758625F_TypeDefinitionIndex = 14504;

class NPCPropertyUlong_A88D57D74758625F : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + NPCPROPERTYULONG_A88D57D74758625F__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Void Invoke(::System::Single F90DB48AA708249E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NPCPROPERTYULONG_A88D57D74758625F_INVOKE_OFFSET))(this, F90DB48AA708249E);
	}

	::System::IAsyncResult* BeginInvoke(::System::Single F90DB48AA708249E, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Single, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + NPCPROPERTYULONG_A88D57D74758625F_BEGININVOKE_OFFSET))(this, F90DB48AA708249E, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + NPCPROPERTYULONG_A88D57D74758625F_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
