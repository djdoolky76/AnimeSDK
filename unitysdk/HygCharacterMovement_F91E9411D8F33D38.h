#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define HYGCHARACTERMOVEMENT_F91E9411D8F33D38_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xBA7CA60)
#define HYGCHARACTERMOVEMENT_F91E9411D8F33D38_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xBA7CAC0)
#define HYGCHARACTERMOVEMENT_F91E9411D8F33D38_INVOKE_OFFSET UNITYSDK_OFFSET(0xBA7CA50)
#define HYGCHARACTERMOVEMENT_F91E9411D8F33D38__CTOR_OFFSET UNITYSDK_OFFSET(0xBA7C9E0)

inline static constexpr unsigned int HygCharacterMovement_F91E9411D8F33D38_TypeDefinitionIndex = 9740;

class HygCharacterMovement_F91E9411D8F33D38 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENT_F91E9411D8F33D38__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Void Invoke(::System::Boolean A22745965382A559)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENT_F91E9411D8F33D38_INVOKE_OFFSET))(this, A22745965382A559);
	}

	::System::IAsyncResult* BeginInvoke(::System::Boolean A22745965382A559, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Boolean, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENT_F91E9411D8F33D38_BEGININVOKE_OFFSET))(this, A22745965382A559, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENT_F91E9411D8F33D38_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
