#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/UIR/Implementation/ClipMethod.h"
#include "unitysdk/UnityEngine/UIElements/UIR/BMPAlloc.h"
#include "unitysdk/UnityEngine/UIElements/UIR/RenderDataDirtyTypes.h"
#include "unitysdk/UnityEngine/UIElements/UIR/RenderDataFlags.h"
#include "unitysdk/UnityEngine/UIElements/UIR/TextureEntry.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements::UIR { class MeshHandle; }
namespace UnityEngine::UIElements::UIR { class RenderChainCommand; }
namespace UnityEngine::UIElements::UIR { template <typename T> class BasicNode_1; }

#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAINVEDATA_ALLOCATESID_OFFSET UNITYSDK_OFFSET(0x151BA680)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAINVEDATA_GET_ISIGNORINGDYNAMICCOLORHINT_OFFSET UNITYSDK_OFFSET(0x151BA6F0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAINVEDATA_GET_LASTCLOSINGORLASTCOMMAND_OFFSET UNITYSDK_OFFSET(0x151BA6E0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAINVEDATA_INHERITSID_OFFSET UNITYSDK_OFFSET(0x151BA620)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int RenderChainVEData_TypeDefinitionIndex = 48522;

	struct alignas(8) RenderChainVEData
	{
		::UnityEngine::UIElements::VisualElement* prev; // 0x10
		::UnityEngine::UIElements::VisualElement* next; // 0x18
		::UnityEngine::UIElements::VisualElement* groupTransformAncestor; // 0x20
		::UnityEngine::UIElements::VisualElement* boneTransformAncestor; // 0x28
		::UnityEngine::UIElements::VisualElement* prevDirty; // 0x30
		::UnityEngine::UIElements::VisualElement* nextDirty; // 0x38
		::UnityEngine::UIElements::UIR::RenderDataFlags flags; // 0x40
		::System::Int32 hierarchyDepth; // 0x44
		::UnityEngine::UIElements::UIR::RenderDataDirtyTypes dirtiedValues; // 0x48
		::System::UInt32 dirtyID; // 0x4C
		::UnityEngine::UIElements::UIR::RenderChainCommand* firstCommand; // 0x50
		::UnityEngine::UIElements::UIR::RenderChainCommand* lastCommand; // 0x58
		::UnityEngine::UIElements::UIR::RenderChainCommand* firstClosingCommand; // 0x60
		::UnityEngine::UIElements::UIR::RenderChainCommand* lastClosingCommand; // 0x68
		::System::Boolean isInChain; // 0x70
		::System::Boolean isHierarchyHidden; // 0x71
		::System::Boolean localFlipsWinding; // 0x72
		::System::Boolean localTransformScaleZero; // 0x73
		::System::Boolean worldFlipsWinding; // 0x74
		::System::Boolean worldTransformScaleZero; // 0x75
		::System::Byte _padding0[0x2];
		::UnityEngine::UIElements::UIR::Implementation::ClipMethod clipMethod; // 0x78
		::System::Int32 childrenStencilRef; // 0x7C
		::System::Int32 childrenMaskDepth; // 0x80
		::System::Boolean disableNudging; // 0x84
		::System::Byte _padding1[0x3];
		::UnityEngine::UIElements::UIR::MeshHandle* data; // 0x88
		::UnityEngine::UIElements::UIR::MeshHandle* closingData; // 0x90
		::UnityEngine::Matrix4x4 verticesSpace; // 0x98
		::System::Int32 displacementUVStart; // 0xD8
		::System::Int32 displacementUVEnd; // 0xDC
		::UnityEngine::UIElements::UIR::BMPAlloc transformID; // 0xE0
		::UnityEngine::UIElements::UIR::BMPAlloc clipRectID; // 0xE8
		::UnityEngine::UIElements::UIR::BMPAlloc opacityID; // 0xF0
		::UnityEngine::UIElements::UIR::BMPAlloc textCoreSettingsID; // 0xF8
		::UnityEngine::UIElements::UIR::BMPAlloc colorID; // 0x100
		::UnityEngine::UIElements::UIR::BMPAlloc backgroundColorID; // 0x108
		::UnityEngine::UIElements::UIR::BMPAlloc borderLeftColorID; // 0x110
		::UnityEngine::UIElements::UIR::BMPAlloc borderTopColorID; // 0x118
		::UnityEngine::UIElements::UIR::BMPAlloc borderRightColorID; // 0x120
		::UnityEngine::UIElements::UIR::BMPAlloc borderBottomColorID; // 0x128
		::UnityEngine::UIElements::UIR::BMPAlloc tintColorID; // 0x130
		::System::Single compositeOpacity; // 0x138
		::UnityEngine::Color backgroundColor; // 0x13C
		::System::Byte _padding2[0x4];
		::UnityEngine::UIElements::UIR::BasicNode_1<::UnityEngine::UIElements::UIR::TextureEntry>* textures; // 0x150

		static ::System::Boolean InheritsID(::UnityEngine::UIElements::UIR::BMPAlloc B72322B7FCB54B20)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::UIR::BMPAlloc))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAINVEDATA_INHERITSID_OFFSET))(B72322B7FCB54B20);
		}

		static ::System::Boolean AllocatesID(::UnityEngine::UIElements::UIR::BMPAlloc B72322B7FCB54B20)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::UIR::BMPAlloc))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAINVEDATA_ALLOCATESID_OFFSET))(B72322B7FCB54B20);
		}

		::UnityEngine::UIElements::UIR::RenderChainCommand* get_lastClosingOrLastCommand()
		{
			return ((::UnityEngine::UIElements::UIR::RenderChainCommand*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAINVEDATA_GET_LASTCLOSINGORLASTCOMMAND_OFFSET))(this);
		}

		::System::Boolean get_isIgnoringDynamicColorHint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAINVEDATA_GET_ISIGNORINGDYNAMICCOLORHINT_OFFSET))(this);
		}
	};
}
