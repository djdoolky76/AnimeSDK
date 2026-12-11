#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/UIElements/VisualElement_RenderTargetMode.h"
#include "unitysdk/Unity/Collections/NativeSlice_1.h"
#include "unitysdk/UnityEngine/UIElements/UIR/Implementation/UIRStylePainter_ClosingInfo.h"
#include "unitysdk/UnityEngine/UIElements/UIR/ChainBuilderStats.h"
#include "unitysdk/UnityEngine/UIElements/TextureId.h"
#include "unitysdk/UnityEngine/UIElements/Vertex.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::UIElements { class MeshGenerationContext; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements::UIR { class MeshHandle; }
namespace UnityEngine::UIElements::UIR { class RenderChain; }
namespace UnityEngine::UIElements::UIR { class RenderChainCommand; }
namespace UnityEngine::UIElements::UIR { class UIRenderDevice; }

#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_CLOSEPAINTELEMENT_OFFSET UNITYSDK_OFFSET(0x15212CB0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_COMPUTETRANSFORMMATRIX_OFFSET UNITYSDK_OFFSET(0x15216D00)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_CREATEBLITSHADER_OFFSET UNITYSDK_OFFSET(0x152162D0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_DOUPDATEOPACITYID_OFFSET UNITYSDK_OFFSET(0x15213570)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_FINDCLOSINGCOMMANDINSERTIONPOINT_OFFSET UNITYSDK_OFFSET(0x15215DB0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_FINDCOMMANDINSERTIONPOINT_OFFSET UNITYSDK_OFFSET(0x15212F60)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_GETBLITMATERIAL_OFFSET UNITYSDK_OFFSET(0x15215FB0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_GETVERTICESTRANSFORMINFO_OFFSET UNITYSDK_OFFSET(0x15215510)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_INJECTCLOSINGCOMMANDINBETWEEN_OFFSET UNITYSDK_OFFSET(0x15212B70)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_INJECTCLOSINGMESHDRAWCOMMAND_OFFSET UNITYSDK_OFFSET(0x15212A80)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_INJECTCOMMANDINBETWEEN_OFFSET UNITYSDK_OFFSET(0x15215C40)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_INJECTMESHDRAWCOMMAND_OFFSET UNITYSDK_OFFSET(0x15215B50)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_INVOKEGENERATEVISUALCONTENT_OFFSET UNITYSDK_OFFSET(0x15215400)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_ISPARENTORANCESTOROF_OFFSET UNITYSDK_OFFSET(0x152131D0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_NUDGEVERTICESTONEWSPACE_OFFSET UNITYSDK_OFFSET(0x15216690)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_PAINTELEMENT_OFFSET UNITYSDK_OFFSET(0x15213830)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_PREPARENUDGEVERTICES_OFFSET UNITYSDK_OFFSET(0x152134D0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_RESETCOMMANDS_OFFSET UNITYSDK_OFFSET(0x15213210)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_UPDATEOPACITYID_OFFSET UNITYSDK_OFFSET(0x152165E0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_UPDATEORALLOCATE_OFFSET UNITYSDK_OFFSET(0x15212E60)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x15216500)

namespace UnityEngine::UIElements::UIR::Implementation
{
	inline static constexpr unsigned int CommandGenerator_TypeDefinitionIndex = 48848;

	class CommandGenerator : public ::System::Object
	{
	public:
		static ::UnityEngine::Material** StaticGet_s_blitMaterial_NoChange()
		{
			return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(CommandGenerator_TypeDefinitionIndex)->GetStaticField(0x2B3D8, 2);
		}
		static ::UnityEngine::Shader** StaticGet_s_blitShader()
		{
			return (::UnityEngine::Shader**)Il2CppClass::FromTypeDefinitionIndex(CommandGenerator_TypeDefinitionIndex)->GetStaticField(0x2B3E0, 2);
		}
		static ::UnityEngine::Material** StaticGet_s_blitMaterial_GammaToLinear()
		{
			return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(CommandGenerator_TypeDefinitionIndex)->GetStaticField(0x2B3E8, 2);
		}
		static ::UnityEngine::Material** StaticGet_s_blitMaterial_LinearToGamma()
		{
			return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(CommandGenerator_TypeDefinitionIndex)->GetStaticField(0x2B3F0, 2);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_k_GenerateEntries()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(CommandGenerator_TypeDefinitionIndex)->GetStaticField(0xCD18, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_k_NudgeVerticesMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(CommandGenerator_TypeDefinitionIndex)->GetStaticField(0xCD20, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_k_ComputeTransformMatrixMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(CommandGenerator_TypeDefinitionIndex)->GetStaticField(0xCD28, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_k_ConvertEntriesToCommandsMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(CommandGenerator_TypeDefinitionIndex)->GetStaticField(0xCD30, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_k_UpdateOpacityIdMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(CommandGenerator_TypeDefinitionIndex)->GetStaticField(0xCD38, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_k_GenerateClosingCommandsMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(CommandGenerator_TypeDefinitionIndex)->GetStaticField(0xCD40, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR__CCTOR_OFFSET))();
		}

		static ::UnityEngine::UIElements::UIR::RenderChainCommand* InjectClosingMeshDrawCommand(::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67, ::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::UIR::RenderChainCommand*& B585275794A1FB81, ::UnityEngine::UIElements::UIR::RenderChainCommand*& F770BBDBE16E9525, ::UnityEngine::UIElements::UIR::MeshHandle* F4EB4AC59F63464E, ::System::Int32 BBC74B5BEEC3F16D, ::System::Int32 EFF1488DC3B09BA5, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::UIElements::TextureId B8D498C47B287F78, ::System::Int32 A1EF17455FE0031D)
		{
			return ((::UnityEngine::UIElements::UIR::RenderChainCommand*(*)(::UnityEngine::UIElements::UIR::RenderChain*, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::UIR::RenderChainCommand*&, ::UnityEngine::UIElements::UIR::RenderChainCommand*&, ::UnityEngine::UIElements::UIR::MeshHandle*, ::System::Int32, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::UIElements::TextureId, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_INJECTCLOSINGMESHDRAWCOMMAND_OFFSET))(EEA0F1466F7AEE67, F0C4ECA279DECEFD, B585275794A1FB81, F770BBDBE16E9525, F4EB4AC59F63464E, BBC74B5BEEC3F16D, EFF1488DC3B09BA5, B81365029BF3C26C, B8D498C47B287F78, A1EF17455FE0031D);
		}

		static ::System::Void ClosePaintElement(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::UIR::Implementation::UIRStylePainter_ClosingInfo B148B3DA3D6598E2, ::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67, ::UnityEngine::UIElements::UIR::ChainBuilderStats& BB2787C93F195A44)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::UIR::Implementation::UIRStylePainter_ClosingInfo, ::UnityEngine::UIElements::UIR::RenderChain*, ::UnityEngine::UIElements::UIR::ChainBuilderStats&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_CLOSEPAINTELEMENT_OFFSET))(F0C4ECA279DECEFD, B148B3DA3D6598E2, EEA0F1466F7AEE67, BB2787C93F195A44);
		}

		static ::System::Void FindCommandInsertionPoint(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::UIR::RenderChainCommand*& FF896236646327A5, ::UnityEngine::UIElements::UIR::RenderChainCommand*& FB114E0661DF0A10)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::UIR::RenderChainCommand*&, ::UnityEngine::UIElements::UIR::RenderChainCommand*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_FINDCOMMANDINSERTIONPOINT_OFFSET))(F0C4ECA279DECEFD, FF896236646327A5, FB114E0661DF0A10);
		}

		static ::System::Void ResetCommands(::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67, ::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::UIR::RenderChain*, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_RESETCOMMANDS_OFFSET))(EEA0F1466F7AEE67, F0C4ECA279DECEFD);
		}

		static ::System::Void PrepareNudgeVertices(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::UIR::UIRenderDevice* EB64A76F246F8DD5, ::UnityEngine::UIElements::UIR::MeshHandle* F4EB4AC59F63464E, ::System::IntPtr& FB7E3A88246FD4A5, ::System::IntPtr& A096B8638B8E9B9C, ::System::Int32& A8641AFB2F850245)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::UIR::UIRenderDevice*, ::UnityEngine::UIElements::UIR::MeshHandle*, ::System::IntPtr&, ::System::IntPtr&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_PREPARENUDGEVERTICES_OFFSET))(F0C4ECA279DECEFD, EB64A76F246F8DD5, F4EB4AC59F63464E, FB7E3A88246FD4A5, A096B8638B8E9B9C, A8641AFB2F850245);
		}

		static ::System::Void DoUpdateOpacityId(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67, ::UnityEngine::UIElements::UIR::MeshHandle* F4EB4AC59F63464E)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::UIR::RenderChain*, ::UnityEngine::UIElements::UIR::MeshHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_DOUPDATEOPACITYID_OFFSET))(F0C4ECA279DECEFD, EEA0F1466F7AEE67, F4EB4AC59F63464E);
		}

		static ::UnityEngine::UIElements::UIR::Implementation::UIRStylePainter_ClosingInfo PaintElement(::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67, ::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::UIR::ChainBuilderStats& BB2787C93F195A44)
		{
			return ((::UnityEngine::UIElements::UIR::Implementation::UIRStylePainter_ClosingInfo(*)(::UnityEngine::UIElements::UIR::RenderChain*, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::UIR::ChainBuilderStats&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_PAINTELEMENT_OFFSET))(EEA0F1466F7AEE67, F0C4ECA279DECEFD, BB2787C93F195A44);
		}

		static ::System::Boolean IsParentOrAncestorOf(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::VisualElement* E2CEC2A6690E15E9)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_ISPARENTORANCESTOROF_OFFSET))(F0C4ECA279DECEFD, E2CEC2A6690E15E9);
		}

		static ::UnityEngine::Material* CreateBlitShader(::System::Single E57F3836F9176544)
		{
			return ((::UnityEngine::Material*(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_CREATEBLITSHADER_OFFSET))(E57F3836F9176544);
		}

		static ::System::Void InjectClosingCommandInBetween(::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67, ::UnityEngine::UIElements::UIR::RenderChainCommand* BA7C6ED53DB25D8F, ::UnityEngine::UIElements::UIR::RenderChainCommand*& FF896236646327A5, ::UnityEngine::UIElements::UIR::RenderChainCommand*& FB114E0661DF0A10)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::UIR::RenderChain*, ::UnityEngine::UIElements::UIR::RenderChainCommand*, ::UnityEngine::UIElements::UIR::RenderChainCommand*&, ::UnityEngine::UIElements::UIR::RenderChainCommand*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_INJECTCLOSINGCOMMANDINBETWEEN_OFFSET))(EEA0F1466F7AEE67, BA7C6ED53DB25D8F, FF896236646327A5, FB114E0661DF0A10);
		}

		static ::System::Void FindClosingCommandInsertionPoint(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::UIR::RenderChainCommand*& FF896236646327A5, ::UnityEngine::UIElements::UIR::RenderChainCommand*& FB114E0661DF0A10)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::UIR::RenderChainCommand*&, ::UnityEngine::UIElements::UIR::RenderChainCommand*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_FINDCLOSINGCOMMANDINSERTIONPOINT_OFFSET))(F0C4ECA279DECEFD, FF896236646327A5, FB114E0661DF0A10);
		}

		static ::System::Void InvokeGenerateVisualContent(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::MeshGenerationContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::MeshGenerationContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_INVOKEGENERATEVISUALCONTENT_OFFSET))(F0C4ECA279DECEFD, B3A520062982CAA4);
		}

		static ::System::Void UpdateOrAllocate(::UnityEngine::UIElements::UIR::MeshHandle*& AB86B43DFE29D347, ::System::Int32 EEEFEBFF36098250, ::System::Int32 BBC74B5BEEC3F16D, ::UnityEngine::UIElements::UIR::UIRenderDevice* EB64A76F246F8DD5, ::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::Vertex>& F3CA59C82ECDBCF1, ::Unity::Collections::NativeSlice_1<::System::UInt16>& A43396FD6302A16B, ::System::UInt16& EFF1488DC3B09BA5, ::UnityEngine::UIElements::UIR::ChainBuilderStats& BB2787C93F195A44)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::UIR::MeshHandle*&, ::System::Int32, ::System::Int32, ::UnityEngine::UIElements::UIR::UIRenderDevice*, ::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::Vertex>&, ::Unity::Collections::NativeSlice_1<::System::UInt16>&, ::System::UInt16&, ::UnityEngine::UIElements::UIR::ChainBuilderStats&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_UPDATEORALLOCATE_OFFSET))(AB86B43DFE29D347, EEEFEBFF36098250, BBC74B5BEEC3F16D, EB64A76F246F8DD5, F3CA59C82ECDBCF1, A43396FD6302A16B, EFF1488DC3B09BA5, BB2787C93F195A44);
		}

		static ::System::Void UpdateOpacityId(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::UIR::RenderChain*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_UPDATEOPACITYID_OFFSET))(F0C4ECA279DECEFD, EEA0F1466F7AEE67);
		}

		static ::System::Boolean NudgeVerticesToNewSpace(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67, ::UnityEngine::UIElements::UIR::UIRenderDevice* EB64A76F246F8DD5)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::UIR::RenderChain*, ::UnityEngine::UIElements::UIR::UIRenderDevice*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_NUDGEVERTICESTONEWSPACE_OFFSET))(F0C4ECA279DECEFD, EEA0F1466F7AEE67, EB64A76F246F8DD5);
		}

		static ::System::Void ComputeTransformMatrix(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::VisualElement* B54DF10567FB0A5B, ::UnityEngine::Matrix4x4& EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_COMPUTETRANSFORMMATRIX_OFFSET))(F0C4ECA279DECEFD, B54DF10567FB0A5B, EA4F97DD668BF1E6);
		}

		static ::UnityEngine::UIElements::UIR::RenderChainCommand* InjectMeshDrawCommand(::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67, ::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::UIR::RenderChainCommand*& B585275794A1FB81, ::UnityEngine::UIElements::UIR::RenderChainCommand*& F770BBDBE16E9525, ::UnityEngine::UIElements::UIR::MeshHandle* F4EB4AC59F63464E, ::System::Int32 BBC74B5BEEC3F16D, ::System::Int32 EFF1488DC3B09BA5, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::UIElements::TextureId B8D498C47B287F78, ::System::Int32 A1EF17455FE0031D)
		{
			return ((::UnityEngine::UIElements::UIR::RenderChainCommand*(*)(::UnityEngine::UIElements::UIR::RenderChain*, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::UIR::RenderChainCommand*&, ::UnityEngine::UIElements::UIR::RenderChainCommand*&, ::UnityEngine::UIElements::UIR::MeshHandle*, ::System::Int32, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::UIElements::TextureId, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_INJECTMESHDRAWCOMMAND_OFFSET))(EEA0F1466F7AEE67, F0C4ECA279DECEFD, B585275794A1FB81, F770BBDBE16E9525, F4EB4AC59F63464E, BBC74B5BEEC3F16D, EFF1488DC3B09BA5, B81365029BF3C26C, B8D498C47B287F78, A1EF17455FE0031D);
		}

		static ::UnityEngine::Material* GetBlitMaterial(::UnityEngine::UIElements::VisualElement_RenderTargetMode AD0883B4E44D676B)
		{
			return ((::UnityEngine::Material*(*)(::UnityEngine::UIElements::VisualElement_RenderTargetMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_GETBLITMATERIAL_OFFSET))(AD0883B4E44D676B);
		}

		static ::System::Void GetVerticesTransformInfo(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::Matrix4x4& FC109E6EB61D841E)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_GETVERTICESTRANSFORMINFO_OFFSET))(F0C4ECA279DECEFD, FC109E6EB61D841E);
		}

		static ::System::Void InjectCommandInBetween(::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67, ::UnityEngine::UIElements::UIR::RenderChainCommand* BA7C6ED53DB25D8F, ::UnityEngine::UIElements::UIR::RenderChainCommand*& FF896236646327A5, ::UnityEngine::UIElements::UIR::RenderChainCommand*& FB114E0661DF0A10)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::UIR::RenderChain*, ::UnityEngine::UIElements::UIR::RenderChainCommand*, ::UnityEngine::UIElements::UIR::RenderChainCommand*&, ::UnityEngine::UIElements::UIR::RenderChainCommand*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_COMMANDGENERATOR_INJECTCOMMANDINBETWEEN_OFFSET))(EEA0F1466F7AEE67, BA7C6ED53DB25D8F, FF896236646327A5, FB114E0661DF0A10);
		}
	};
}
