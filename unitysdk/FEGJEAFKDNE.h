#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace MoleMole { class UrbanMapMeshLayerInfo; }

#define FEGJEAFKDNE_BGOPNBHNFME_OFFSET UNITYSDK_OFFSET(0x1774C320)
#define FEGJEAFKDNE_GCCKKFFNMCH_OFFSET UNITYSDK_OFFSET(0x1774E120)

inline static constexpr unsigned int FEGJEAFKDNE_TypeDefinitionIndex = 89521;

class FEGJEAFKDNE : public ::System::Object
{
public:
	static ::MoleMole::UrbanMapMeshLayerInfo* BGOPNBHNFME(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::MoleMole::UrbanMapMeshLayerInfo*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FEGJEAFKDNE_BGOPNBHNFME_OFFSET))(AEPAOOJPCLJ);
	}

	static ::UnityEngine::Bounds GCCKKFFNMCH(::FlexBuffers::FlxValue EFHCFLMEGHJ)
	{
		return ((::UnityEngine::Bounds(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FEGJEAFKDNE_GCCKKFFNMCH_OFFSET))(EFHCFLMEGHJ);
	}
};
