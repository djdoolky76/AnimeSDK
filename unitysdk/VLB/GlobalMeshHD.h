#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Mesh; }

#define VLB_GLOBALMESHHD_DESTROY_OFFSET UNITYSDK_OFFSET(0x1536E720)
#define VLB_GLOBALMESHHD_GET_OFFSET UNITYSDK_OFFSET(0x1535DC30)

namespace VLB
{
	inline static constexpr unsigned int GlobalMeshHD_TypeDefinitionIndex = 59111;

	class GlobalMeshHD : public ::System::Object
	{
	public:
		static ::UnityEngine::Mesh** StaticGet_ms_Mesh()
		{
			return (::UnityEngine::Mesh**)Il2CppClass::FromTypeDefinitionIndex(GlobalMeshHD_TypeDefinitionIndex)->GetStaticField(0x2BD68, 2);
		}

		static ::System::Void Destroy()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VLB_GLOBALMESHHD_DESTROY_OFFSET))();
		}

		static ::UnityEngine::Mesh* Get()
		{
			return ((::UnityEngine::Mesh*(*)())((::PBYTE)hIl2Cpp + VLB_GLOBALMESHHD_GET_OFFSET))();
		}
	};
}
