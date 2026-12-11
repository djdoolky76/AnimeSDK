#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"

class HYGMirrorReflectant;
class HYGMirrorReflectionEffect_EC786873859691D4;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RenderTexture; }

#define HYGMIRRORPROXY_E2CF99EA450C9FF8_EBA225007B550199_OFFSET UNITYSDK_OFFSET(0xCF952E0)
#define HYGMIRRORPROXY_E2CF99EA450C9FF8__CTOR_OFFSET UNITYSDK_OFFSET(0xCF94C50)

inline static constexpr unsigned int HYGMirrorProxy_E2CF99EA450C9FF8_TypeDefinitionIndex = 17011;

class HYGMirrorProxy_E2CF99EA450C9FF8 : public ::System::Object
{
public:
	::UnityEngine::RenderTexture* E5451BE4E80EA545; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::Matrix4x4>* A3AF98C31EE238D8; // 0x18
	::UnityEngine::RenderTexture* ADDAE4C1C2776842; // 0x20
	::System::Collections::Generic::List_1<::UnityEngine::Matrix4x4>* F95B42D1451A5BD4; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* AF1D640EA4A2C4A9; // 0x30
	::System::Collections::Generic::List_1<::System::Int32>* E9BC76DF03947488; // 0x38
	::System::Collections::Generic::List_1<::UnityEngine::Matrix4x4>* F4504D2E0851A819; // 0x40
	::System::Collections::Generic::List_1<::UnityEngine::Vector4>* E4CA27903448E89C; // 0x48
	::System::Int32 B17BCF2AE65060BC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORPROXY_E2CF99EA450C9FF8__CTOR_OFFSET))(this);
	}

	::System::Void EBA225007B550199(::HYGMirrorReflectant* F0C774ED154CEC29, ::HYGMirrorReflectionEffect_EC786873859691D4* E448554F703F3781)
	{
		return ((::System::Void(*)(::PVOID, ::HYGMirrorReflectant*, ::HYGMirrorReflectionEffect_EC786873859691D4*))((::PBYTE)hIl2Cpp + HYGMIRRORPROXY_E2CF99EA450C9FF8_EBA225007B550199_OFFSET))(this, F0C774ED154CEC29, E448554F703F3781);
	}
};
