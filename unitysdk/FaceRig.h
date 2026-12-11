#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define FACERIG_ADDCTRLDATA_OFFSET UNITYSDK_OFFSET(0xBDADF20)
#define FACERIG_AXISLIMITER_OFFSET UNITYSDK_OFFSET(0xBDAD190)
#define FACERIG_CHECKIFANYTRANSFORMHASNONZEROX_OFFSET UNITYSDK_OFFSET(0xBDAA770)
#define FACERIG_FINDCHILDRENWITHSUFFIXRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBDAC3B0)
#define FACERIG_FINDCHILDRENWITHSUFFIX_CTRL_OFFSET UNITYSDK_OFFSET(0xBDAC260)
#define FACERIG_GETBLENDSHAPESDATA_OFFSET UNITYSDK_OFFSET(0xBDAD2F0)
#define FACERIG_GETFACEMOD_OFFSET UNITYSDK_OFFSET(0xBDAD880)
#define FACERIG_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xBDAC800)
#define FACERIG_NAMEDBUTTON_OFFSET UNITYSDK_OFFSET(0xBDADE50)
#define FACERIG_PRINTALLBLENDSHAPES_OFFSET UNITYSDK_OFFSET(0xBDAA920)
#define FACERIG_SETBLENDSHAPESDATA_OFFSET UNITYSDK_OFFSET(0xBDAAC50)
#define FACERIG_START_OFFSET UNITYSDK_OFFSET(0xBDAD4F0)
#define FACERIG__CTOR_OFFSET UNITYSDK_OFFSET(0xBDAE680)

inline static constexpr unsigned int FaceRig_TypeDefinitionIndex = 10808;

class FaceRig : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::Collections::Generic::List_1<::System::String*>*>* blendShapesDictionary; // 0x20
	::System::Boolean ShowRig; // 0x28
	::System::Byte _padding0[0x7];
	::System::Collections::Generic::List_1<::System::Object*>* BsMods; // 0x30
	::System::Collections::Generic::List_1<::System::Object*>* Ctrls; // 0x38
	::UnityEngine::GameObject* noall; // 0x40
	::UnityEngine::GameObject* noeye; // 0x48
	::UnityEngine::GameObject* nomouth; // 0x50
	::UnityEngine::GameObject* defaultFace; // 0x58
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* eyeCt; // 0x60
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* mouthCt; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACERIG__CTOR_OFFSET))(this);
	}

	::System::Boolean CheckIfAnyTransformHasNonZeroX(::System::Collections::Generic::List_1<::UnityEngine::Transform*>* B40463BE9FE9EDD5)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + FACERIG_CHECKIFANYTRANSFORMHASNONZEROX_OFFSET))(this, B40463BE9FE9EDD5);
	}

	::System::Void PrintAllBlendShapes(::UnityEngine::Transform* B44A5CDC4F75A268)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + FACERIG_PRINTALLBLENDSHAPES_OFFSET))(this, B44A5CDC4F75A268);
	}

	::System::Void SetBlendShapesData()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACERIG_SETBLENDSHAPESDATA_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* FindChildrenWithSuffix_Ctrl(::UnityEngine::Transform* EF161BAA3C9EB0E2)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + FACERIG_FINDCHILDRENWITHSUFFIX_CTRL_OFFSET))(this, EF161BAA3C9EB0E2);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACERIG_LATEUPDATE_OFFSET))(this);
	}

	::System::Void FindChildrenWithSuffixRecursive(::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* F276D22B75454A6F)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + FACERIG_FINDCHILDRENWITHSUFFIXRECURSIVE_OFFSET))(this, EF161BAA3C9EB0E2, F276D22B75454A6F);
	}

	::System::Void AxisLimiter(::UnityEngine::Transform* FC109E6EB61D841E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + FACERIG_AXISLIMITER_OFFSET))(this, FC109E6EB61D841E);
	}

	::System::Void GetBlendShapesData()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACERIG_GETBLENDSHAPESDATA_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACERIG_START_OFFSET))(this);
	}

	::System::Void NamedButton()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACERIG_NAMEDBUTTON_OFFSET))(this);
	}

	::System::Void getFaceMod(::UnityEngine::Transform* B44A5CDC4F75A268)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + FACERIG_GETFACEMOD_OFFSET))(this, B44A5CDC4F75A268);
	}

	::System::Void addCtrlData(::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* EB8A45A6F25D9A2F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + FACERIG_ADDCTRLDATA_OFFSET))(this, EB8A45A6F25D9A2F);
	}
};
