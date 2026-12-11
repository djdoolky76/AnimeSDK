#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Ray.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

namespace System { class Action; }
namespace UnityEngine { class Camera; }

#define TRANSFORMTOOL_ADD_BEGINTRANSFORM_OFFSET UNITYSDK_OFFSET(0xBADDDB0)
#define TRANSFORMTOOL_ADD_ENDTRANSFORM_OFFSET UNITYSDK_OFFSET(0xBADE140)
#define TRANSFORMTOOL_BEGINTRANSFORM_OFFSET UNITYSDK_OFFSET(0xBADDEB0)
#define TRANSFORMTOOL_CLEANUP_OFFSET UNITYSDK_OFFSET(0xBADDE10)
#define TRANSFORMTOOL_ENDTRANSFORM_OFFSET UNITYSDK_OFFSET(0xBADDFE0)
#define TRANSFORMTOOL_REMOVE_BEGINTRANSFORM_OFFSET UNITYSDK_OFFSET(0xBADE0E0)
#define TRANSFORMTOOL_REMOVE_ENDTRANSFORM_OFFSET UNITYSDK_OFFSET(0xBADE1A0)
#define TRANSFORMTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xBADE0C0)

inline static constexpr unsigned int TransformTool_TypeDefinitionIndex = 9876;

class TransformTool : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Action* beginTransform; // 0x20
	::System::Action* endTransform; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRANSFORMTOOL__CTOR_OFFSET))(this);
	}

	::System::Void add_beginTransform(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + TRANSFORMTOOL_ADD_BEGINTRANSFORM_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void CleanUp()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRANSFORMTOOL_CLEANUP_OFFSET))(this);
	}

	::System::Void BeginTransform(::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Ray A7F141E2602B4000, ::UnityEngine::RaycastHit BA1AA1DEAD5785F4)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Ray, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + TRANSFORMTOOL_BEGINTRANSFORM_OFFSET))(this, A28C0032EBE9726B, A7F141E2602B4000, BA1AA1DEAD5785F4);
	}

	::System::Void EndTransform(::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Ray A7F141E2602B4000)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Ray))((::PBYTE)hIl2Cpp + TRANSFORMTOOL_ENDTRANSFORM_OFFSET))(this, A28C0032EBE9726B, A7F141E2602B4000);
	}

	::System::Void remove_beginTransform(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + TRANSFORMTOOL_REMOVE_BEGINTRANSFORM_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void add_endTransform(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + TRANSFORMTOOL_ADD_ENDTRANSFORM_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void remove_endTransform(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + TRANSFORMTOOL_REMOVE_ENDTRANSFORM_OFFSET))(this, E195662459BB85EA);
	}
};
