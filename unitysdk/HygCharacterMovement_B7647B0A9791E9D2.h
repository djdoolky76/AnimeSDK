#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/HygCollisionResult.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define HYGCHARACTERMOVEMENT_B7647B0A9791E9D2_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xBA7CE50)
#define HYGCHARACTERMOVEMENT_B7647B0A9791E9D2_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xBA7CEC0)
#define HYGCHARACTERMOVEMENT_B7647B0A9791E9D2_INVOKE_OFFSET UNITYSDK_OFFSET(0xBA7CE40)
#define HYGCHARACTERMOVEMENT_B7647B0A9791E9D2__CTOR_OFFSET UNITYSDK_OFFSET(0xBA7CDD0)

inline static constexpr unsigned int HygCharacterMovement_B7647B0A9791E9D2_TypeDefinitionIndex = 9743;

class HygCharacterMovement_B7647B0A9791E9D2 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENT_B7647B0A9791E9D2__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Void Invoke(::HygCollisionResult& A4E39EB54CDEFC2B)
	{
		return ((::System::Void(*)(::PVOID, ::HygCollisionResult&))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENT_B7647B0A9791E9D2_INVOKE_OFFSET))(this, A4E39EB54CDEFC2B);
	}

	::System::IAsyncResult* BeginInvoke(::HygCollisionResult& A4E39EB54CDEFC2B, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::HygCollisionResult&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENT_B7647B0A9791E9D2_BEGININVOKE_OFFSET))(this, A4E39EB54CDEFC2B, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Void EndInvoke(::HygCollisionResult& A4E39EB54CDEFC2B, ::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::HygCollisionResult&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENT_B7647B0A9791E9D2_ENDINVOKE_OFFSET))(this, A4E39EB54CDEFC2B, EA4F97DD668BF1E6);
	}
};
