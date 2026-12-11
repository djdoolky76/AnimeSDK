#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/AntialiasingMode.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RenderTexture; }

#define PVTEST_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC08C1E0)
#define PVTEST_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xC08B790)
#define PVTEST_SAVEDEPTHRT_OFFSET UNITYSDK_OFFSET(0xC08C900)
#define PVTEST_SAVENORMALRT_OFFSET UNITYSDK_OFFSET(0xC08C5E0)
#define PVTEST_SAVESELECTIONRT_OFFSET UNITYSDK_OFFSET(0xC08C2C0)
#define PVTEST_SETVISIBILITY_OFFSET UNITYSDK_OFFSET(0xC08B460)
#define PVTEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xC08B8A0)
#define PVTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xC08C090)

inline static constexpr unsigned int PVTest_TypeDefinitionIndex = 11431;

class PVTest : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* foregroundObjects; // 0x20
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* backgroundObjects; // 0x28
	::System::Boolean showForeground; // 0x30
	::System::Boolean _lastShowForeground; // 0x31
	::System::Boolean showBackground; // 0x32
	::System::Boolean _lastShowBackground; // 0x33
	::System::Boolean turnOffAntiAliasing; // 0x34
	::System::Boolean _lastTurnOffAntiAliasing; // 0x35
	::System::Byte _padding0[0x2];
	::UnityEngine::Rendering::Universal::AntialiasingMode _prevAntialiasingMode; // 0x38
	::System::Boolean turnOffUI; // 0x3C
	::System::Boolean _lastTurnOffUI; // 0x3D
	::System::Byte _padding1[0x2];
	::UnityEngine::Camera* _uiCamera; // 0x40
	::System::Boolean outputNormal; // 0x48
	::System::Byte _padding2[0x7];
	::UnityEngine::RenderTexture* normalRT; // 0x50
	::System::Boolean outputDepth; // 0x58
	::System::Byte _padding3[0x7];
	::UnityEngine::RenderTexture* depthRT; // 0x60
	::System::Boolean outputSelection; // 0x68
	::System::Byte _padding4[0x7];
	::UnityEngine::RenderTexture* selectionRT; // 0x70
	::System::Boolean transparentBackground; // 0x78
	::System::Byte _padding5[0x3];
	::System::Single depthRemapFar; // 0x7C
	::System::Boolean outputId; // 0x80
	::System::Byte _padding6[0x7];
	::UnityEngine::RenderTexture* idRT; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PVTEST__CTOR_OFFSET))(this);
	}

	::System::Void SetVisibility(::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* AC6B8480EB335BCB, ::System::Boolean A1C40090928E984D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + PVTEST_SETVISIBILITY_OFFSET))(this, AC6B8480EB335BCB, A1C40090928E984D);
	}

	::System::Void OnValidate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PVTEST_ONVALIDATE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PVTEST_UPDATE_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PVTEST_ONDESTROY_OFFSET))(this);
	}

	::System::Void SaveSelectionRT()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PVTEST_SAVESELECTIONRT_OFFSET))(this);
	}

	::System::Void SaveNormalRT()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PVTEST_SAVENORMALRT_OFFSET))(this);
	}

	::System::Void SaveDepthRT()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PVTEST_SAVEDEPTHRT_OFFSET))(this);
	}
};
