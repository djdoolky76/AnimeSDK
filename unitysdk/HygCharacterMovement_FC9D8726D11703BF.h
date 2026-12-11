#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/HygFindGroundResult.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define HYGCHARACTERMOVEMENT_FC9D8726D11703BF_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xBA7CF60)
#define HYGCHARACTERMOVEMENT_FC9D8726D11703BF_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xBA7CFD0)
#define HYGCHARACTERMOVEMENT_FC9D8726D11703BF_INVOKE_OFFSET UNITYSDK_OFFSET(0xBA7CF50)
#define HYGCHARACTERMOVEMENT_FC9D8726D11703BF__CTOR_OFFSET UNITYSDK_OFFSET(0xBA7CEE0)

inline static constexpr unsigned int HygCharacterMovement_FC9D8726D11703BF_TypeDefinitionIndex = 9744;

class HygCharacterMovement_FC9D8726D11703BF : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENT_FC9D8726D11703BF__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Void Invoke(::HygFindGroundResult& AB4245A8B33AA0A5)
	{
		return ((::System::Void(*)(::PVOID, ::HygFindGroundResult&))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENT_FC9D8726D11703BF_INVOKE_OFFSET))(this, AB4245A8B33AA0A5);
	}

	::System::IAsyncResult* BeginInvoke(::HygFindGroundResult& AB4245A8B33AA0A5, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::HygFindGroundResult&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENT_FC9D8726D11703BF_BEGININVOKE_OFFSET))(this, AB4245A8B33AA0A5, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Void EndInvoke(::HygFindGroundResult& AB4245A8B33AA0A5, ::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::HygFindGroundResult&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + HYGCHARACTERMOVEMENT_FC9D8726D11703BF_ENDINVOKE_OFFSET))(this, AB4245A8B33AA0A5, EA4F97DD668BF1E6);
	}
};
