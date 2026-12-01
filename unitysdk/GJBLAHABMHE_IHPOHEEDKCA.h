#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }

#define GJBLAHABMHE_IHPOHEEDKCA_IHNPPAAGMAE_OFFSET UNITYSDK_OFFSET(0x12DA0CA0)
#define GJBLAHABMHE_IHPOHEEDKCA__CTOR_OFFSET UNITYSDK_OFFSET(0x12DA0C90)

inline static constexpr unsigned int GJBLAHABMHE_IHPOHEEDKCA_TypeDefinitionIndex = 79662;

class GJBLAHABMHE_IHPOHEEDKCA : public ::System::Object
{
public:
	::System::Action_2<::UnityEngine::GameObject*, ::Foundation::AssetPath>* HCKFMCCMKOP; // 0x10
	::System::Action_1<::Foundation::AssetPath>* NDHIOAMFAFK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJBLAHABMHE_IHPOHEEDKCA__CTOR_OFFSET))(this);
	}

	::System::Void IHNPPAAGMAE(::Foundation::AssetPath LIAKPCCGNHN, ::UnityEngine::GameObject* LFBNOKMPBLP)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + GJBLAHABMHE_IHPOHEEDKCA_IHNPPAAGMAE_OFFSET))(this, LIAKPCCGNHN, LFBNOKMPBLP);
	}
};
