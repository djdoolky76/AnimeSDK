#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine::Experimental::Rendering { class RayTracingAccelerationStructure; }

#define RTXRENDERER_FBD7C4F4E37FE9AD_B342E4B07B8D0CCE_OFFSET UNITYSDK_OFFSET(0x14E4E660)
#define RTXRENDERER_FBD7C4F4E37FE9AD_EC8C9CAE95A39D1E_OFFSET UNITYSDK_OFFSET(0x14E4E800)
#define RTXRENDERER_FBD7C4F4E37FE9AD__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E4ECF0)
#define RTXRENDERER_FBD7C4F4E37FE9AD__CTOR_OFFSET UNITYSDK_OFFSET(0x14E4EC70)

inline static constexpr unsigned int RTXRenderer_FBD7C4F4E37FE9AD_TypeDefinitionIndex = 47984;

class RTXRenderer_FBD7C4F4E37FE9AD : public ::System::Object
{
public:
	static ::RTXRenderer_FBD7C4F4E37FE9AD** StaticGet_F8485DE5DDA91C0A()
	{
		return (::RTXRenderer_FBD7C4F4E37FE9AD**)Il2CppClass::FromTypeDefinitionIndex(RTXRenderer_FBD7C4F4E37FE9AD_TypeDefinitionIndex)->GetStaticField(0x29870, 2);
	}
	static ::System::Boolean* StaticGet_A36C3887F634D05C()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(RTXRenderer_FBD7C4F4E37FE9AD_TypeDefinitionIndex)->GetStaticField(0xB990, 1);
	}
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Experimental::Rendering::RayTracingAccelerationStructure*>* A0C3ED8AAB716554; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RTXRENDERER_FBD7C4F4E37FE9AD__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RTXRENDERER_FBD7C4F4E37FE9AD__CCTOR_OFFSET))();
	}

	static ::UnityEngine::Experimental::Rendering::RayTracingAccelerationStructure* B342E4B07B8D0CCE(::System::Int32 B85D74BA09C7BCB4)
	{
		return ((::UnityEngine::Experimental::Rendering::RayTracingAccelerationStructure*(*)(::System::Int32))((::PBYTE)hIl2Cpp + RTXRENDERER_FBD7C4F4E37FE9AD_B342E4B07B8D0CCE_OFFSET))(B85D74BA09C7BCB4);
	}

	static ::System::Void EC8C9CAE95A39D1E(::UnityEngine::Experimental::Rendering::RayTracingAccelerationStructure* F1C337FD332F2DA8)
	{
		return ((::System::Void(*)(::UnityEngine::Experimental::Rendering::RayTracingAccelerationStructure*))((::PBYTE)hIl2Cpp + RTXRENDERER_FBD7C4F4E37FE9AD_EC8C9CAE95A39D1E_OFFSET))(F1C337FD332F2DA8);
	}
};
