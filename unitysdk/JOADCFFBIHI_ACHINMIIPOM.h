#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

namespace Foundation { class AssetRequestCompleteDel; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class ShaderVariantCollection; }

#define JOADCFFBIHI_ACHINMIIPOM_DAKMKHGLMHE_OFFSET UNITYSDK_OFFSET(0x1C3F53E0)
#define JOADCFFBIHI_ACHINMIIPOM__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3F53D0)

inline static constexpr unsigned int JOADCFFBIHI_ACHINMIIPOM_TypeDefinitionIndex = 67588;

class JOADCFFBIHI_ACHINMIIPOM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::ShaderVariantCollection*>* MGGIMONGJKH; // 0x10
	::Foundation::AssetRequestCompleteDel* KDIGOLHHNFB; // 0x18
	::System::Boolean CDPPIKFBJCP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_ACHINMIIPOM__CTOR_OFFSET))(this);
	}

	::System::Void DAKMKHGLMHE(::UnityEngine::Object* HNCJDLDAJNM, ::Foundation::AssetRequestHandle OIHIBNMFEMG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + JOADCFFBIHI_ACHINMIIPOM_DAKMKHGLMHE_OFFSET))(this, HNCJDLDAJNM, OIHIBNMFEMG);
	}
};
