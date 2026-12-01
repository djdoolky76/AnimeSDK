#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/LayerMaskStatic_DMIJIOJLIJJ.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define UNITYENGINE_SUBLAYEREXTENSIONS_TOTAG_OFFSET UNITYSDK_OFFSET(0x187AE620)

namespace UnityEngine
{
	inline static constexpr unsigned int SubLayerExtensions_TypeDefinitionIndex = 68630;

	class SubLayerExtensions : public ::System::Object
	{
	public:
		static ::System::String* ToTag(::MoleMole::LayerMaskStatic_DMIJIOJLIJJ subLayer)
		{
			return ((::System::String*(*)(::MoleMole::LayerMaskStatic_DMIJIOJLIJJ))((::PBYTE)hIl2Cpp + UNITYENGINE_SUBLAYEREXTENSIONS_TOTAG_OFFSET))(subLayer);
		}
	};
}
