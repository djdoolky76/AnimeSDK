#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Mesh; }

#define VLB_GLOBALMESHSD_DESTROY_OFFSET UNITYSDK_OFFSET(0x1536E7D0)
#define VLB_GLOBALMESHSD_GET_OFFSET UNITYSDK_OFFSET(0x15353B50)

namespace VLB
{
	inline static constexpr unsigned int GlobalMeshSD_TypeDefinitionIndex = 59115;

	class GlobalMeshSD : public ::System::Object
	{
	public:
		static ::UnityEngine::Mesh** StaticGet_ms_Mesh()
		{
			return (::UnityEngine::Mesh**)Il2CppClass::FromTypeDefinitionIndex(GlobalMeshSD_TypeDefinitionIndex)->GetStaticField(0x2BD70, 2);
		}
		static ::System::Boolean* StaticGet_ms_DoubleSided()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GlobalMeshSD_TypeDefinitionIndex)->GetStaticField(0xD099, 1);
		}

		static ::UnityEngine::Mesh* Get()
		{
			return ((::UnityEngine::Mesh*(*)())((::PBYTE)hIl2Cpp + VLB_GLOBALMESHSD_GET_OFFSET))();
		}

		static ::System::Void Destroy()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VLB_GLOBALMESHSD_DESTROY_OFFSET))();
		}
	};
}
