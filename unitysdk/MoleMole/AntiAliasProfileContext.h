#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GraphicSettingProfileContextBase.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/AntialiasingMode.h"

#define MOLEMOLE_ANTIALIASPROFILECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x18C7B350)

namespace MoleMole
{
	inline static constexpr unsigned int AntiAliasProfileContext_TypeDefinitionIndex = 44814;

	class AntiAliasProfileContext : public ::MoleMole::GraphicSettingProfileContextBase
	{
	public:
		::UnityEngine::NAPRenderPipeline0::AntialiasingMode AntiAliasSetting; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANTIALIASPROFILECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
