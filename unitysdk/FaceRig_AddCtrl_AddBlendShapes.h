#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define FACERIG_ADDCTRL_ADDBLENDSHAPES__CTOR_OFFSET UNITYSDK_OFFSET(0xBDAE970)

inline static constexpr unsigned int FaceRig_AddCtrl_AddBlendShapes_TypeDefinitionIndex = 10805;

class FaceRig_AddCtrl_AddBlendShapes : public ::System::Object
{
public:
	::UnityEngine::Transform* mod; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* wwx; // 0x18
	::System::String* blendShapeNames; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACERIG_ADDCTRL_ADDBLENDSHAPES__CTOR_OFFSET))(this);
	}
};
