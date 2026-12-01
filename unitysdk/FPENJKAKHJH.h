#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DBDMCHLCOBG;
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define FPENJKAKHJH_ILHIFAKHBJI_OFFSET UNITYSDK_OFFSET(0x15CFFC60)
#define FPENJKAKHJH__CTOR_OFFSET UNITYSDK_OFFSET(0x15CFFC50)

inline static constexpr unsigned int FPENJKAKHJH_TypeDefinitionIndex = 72169;

class FPENJKAKHJH : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPENJKAKHJH__CTOR_OFFSET))(this);
	}

	static ::DBDMCHLCOBG* ILHIFAKHBJI(::System::String* EBAJLBPDEHO, ::UnityEngine::Transform* IHLDAGIKMKN, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Quaternion GPFCLIJHAMB, ::UnityEngine::LayerMask BHCLJOJLOGO)
	{
		return ((::DBDMCHLCOBG*(*)(::System::String*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::LayerMask))((::PBYTE)hIl2Cpp + FPENJKAKHJH_ILHIFAKHBJI_OFFSET))(EBAJLBPDEHO, IHLDAGIKMKN, FAMHCMKDHNF, GPFCLIJHAMB, BHCLJOJLOGO);
	}
};
