#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class HYGMirrorReflectant;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HYGMIRRORREFLECTANTPOOL_REBUILDREFLECTANTMAP_OFFSET UNITYSDK_OFFSET(0xA2930E0)
#define HYGMIRRORREFLECTANTPOOL_START_OFFSET UNITYSDK_OFFSET(0xA293660)
#define HYGMIRRORREFLECTANTPOOL_TRYFINDORADD_OFFSET UNITYSDK_OFFSET(0xA2932A0)
#define HYGMIRRORREFLECTANTPOOL_UPDATE_OFFSET UNITYSDK_OFFSET(0xA293040)
#define HYGMIRRORREFLECTANTPOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xA293810)

inline static constexpr unsigned int HYGMirrorReflectantPool_TypeDefinitionIndex = 24390;

class HYGMirrorReflectantPool : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Collections::Generic::List_1<::HYGMirrorReflectant*>* _activeReflectants; // 0x20
	::System::Collections::Generic::Dictionary_2<::HYGMirrorReflectant*, ::System::Int32>* _reflectantMap; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANTPOOL__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANTPOOL_UPDATE_OFFSET))(this);
	}

	::System::Void RebuildReflectantMap()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANTPOOL_REBUILDREFLECTANTMAP_OFFSET))(this);
	}

	::System::Boolean TryFindOrAdd(::HYGMirrorReflectant* F0C774ED154CEC29)
	{
		return ((::System::Boolean(*)(::PVOID, ::HYGMirrorReflectant*))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANTPOOL_TRYFINDORADD_OFFSET))(this, F0C774ED154CEC29);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANTPOOL_START_OFFSET))(this);
	}
};
