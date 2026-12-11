#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/UnityEngine/HYGAvatar_RendererModule.h"

class EB42B82D363908D4;
namespace System { class String; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class MiHoYoLodMeshGroup; }

#define B0783D4A4B470A9B_A94F3AE947DD2675_OFFSET UNITYSDK_OFFSET(0xB481040)
#define B0783D4A4B470A9B_FBD7C636609A3FC2_OFFSET UNITYSDK_OFFSET(0xB4812C0)
#define B0783D4A4B470A9B_FEC643E0461A42FE_OFFSET UNITYSDK_OFFSET(0xB481180)
#define B0783D4A4B470A9B__CTOR_OFFSET UNITYSDK_OFFSET(0xB481030)

inline static constexpr unsigned int B0783D4A4B470A9B_TypeDefinitionIndex = 7504;

class B0783D4A4B470A9B : public ::System::Object
{
public:
	::EB42B82D363908D4* B0AA6EAEE60D1FDC; // 0x10
	::miHoYo::HYG::Entities::Entity ED68A360C1883881; // 0x18

	::System::Void _ctor(::EB42B82D363908D4* F21611C4B3EF79CE, ::miHoYo::HYG::Entities::Entity B57A48BA7F25F541)
	{
		return ((::System::Void(*)(::PVOID, ::EB42B82D363908D4*, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + B0783D4A4B470A9B__CTOR_OFFSET))(this, F21611C4B3EF79CE, B57A48BA7F25F541);
	}

	::System::Void A94F3AE947DD2675(::UnityEngine::MeshRenderer* B139C40FA156547E, ::UnityEngine::MiHoYoLodMeshGroup* BC9B33C1D9CD1DE6)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshRenderer*, ::UnityEngine::MiHoYoLodMeshGroup*))((::PBYTE)hIl2Cpp + B0783D4A4B470A9B_A94F3AE947DD2675_OFFSET))(this, B139C40FA156547E, BC9B33C1D9CD1DE6);
	}

	::System::Boolean FBD7C636609A3FC2(::UnityEngine::MeshRenderer* B139C40FA156547E, ::UnityEngine::MiHoYoLodMeshGroup* BC9B33C1D9CD1DE6, ::System::String* F40E82D0283B2FAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::MeshRenderer*, ::UnityEngine::MiHoYoLodMeshGroup*, ::System::String*))((::PBYTE)hIl2Cpp + B0783D4A4B470A9B_FBD7C636609A3FC2_OFFSET))(this, B139C40FA156547E, BC9B33C1D9CD1DE6, F40E82D0283B2FAA);
	}

	::System::Boolean FEC643E0461A42FE(::UnityEngine::HYGAvatar_RendererModule& B010BF1B40A83A65)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::HYGAvatar_RendererModule&))((::PBYTE)hIl2Cpp + B0783D4A4B470A9B_FEC643E0461A42FE_OFFSET))(this, B010BF1B40A83A65);
	}
};
