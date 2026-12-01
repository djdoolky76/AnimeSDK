#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/PipelineCamera/CameraSequence/CameraSequenceMemberPath.h"
#include "unitysdk/PipelineCamera/CameraSequence/CameraSequenceVariableCollector.h"

namespace PipelineCamera::CameraSequence { class CameraSequenceContext; }

#define MOLEMOLE_FLOWCANVAS_NODES_ASPECTRATIOPROVIDER_BCOKFEMNPCH_OFFSET UNITYSDK_OFFSET(0x12A82210)
#define MOLEMOLE_FLOWCANVAS_NODES_ASPECTRATIOPROVIDER_COLLECTVARIABLE_OFFSET UNITYSDK_OFFSET(0x12A82000)
#define MOLEMOLE_FLOWCANVAS_NODES_ASPECTRATIOPROVIDER_DFLGAHLEBPP_OFFSET UNITYSDK_OFFSET(0x12A82430)
#define MOLEMOLE_FLOWCANVAS_NODES_ASPECTRATIOPROVIDER_EHKIDNJKIME_OFFSET UNITYSDK_OFFSET(0x12A82380)
#define MOLEMOLE_FLOWCANVAS_NODES_ASPECTRATIOPROVIDER_GETDATA_OFFSET UNITYSDK_OFFSET(0x12A821A0)
#define MOLEMOLE_FLOWCANVAS_NODES_ASPECTRATIOPROVIDER_GET_ISCONTEXTDEPENDENT_OFFSET UNITYSDK_OFFSET(0x12A82300)
#define MOLEMOLE_FLOWCANVAS_NODES_ASPECTRATIOPROVIDER_HNMJIJLFAND_OFFSET UNITYSDK_OFFSET(0x12A82520)
#define MOLEMOLE_FLOWCANVAS_NODES_ASPECTRATIOPROVIDER_SETPATH_OFFSET UNITYSDK_OFFSET(0x12A81F60)
#define MOLEMOLE_FLOWCANVAS_NODES_ASPECTRATIOPROVIDER__CCTOR_OFFSET UNITYSDK_OFFSET(0x12A82320)
#define MOLEMOLE_FLOWCANVAS_NODES_ASPECTRATIOPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x12A82310)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int AspectRatioProvider_TypeDefinitionIndex = 49246;

	class AspectRatioProvider
	{
	public:
		static ::Foundation::Unreal::FName* StaticGet___some_prefix_to_avoid_conflict_AspectRatio()
		{
			return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(AspectRatioProvider_TypeDefinitionIndex)->GetStaticField(0xDB20);
		}
		::System::Boolean useFixedAspectRatio; // 0x40
		::System::Byte _padding0[0x3];
		::System::Single fixedAspectRatio; // 0x44
		::System::Single AspectRatio; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_ASPECTRATIOPROVIDER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_ASPECTRATIOPROVIDER__CCTOR_OFFSET))();
		}

		::System::Void SetPath(::PipelineCamera::CameraSequence::CameraSequenceMemberPath& PNMFOKAHPHG)
		{
			return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceMemberPath&))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_ASPECTRATIOPROVIDER_SETPATH_OFFSET))(this, PNMFOKAHPHG);
		}

		::System::Void CollectVariable(::PipelineCamera::CameraSequence::CameraSequenceVariableCollector AKDFLFPKHIE)
		{
			return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceVariableCollector))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_ASPECTRATIOPROVIDER_COLLECTVARIABLE_OFFSET))(this, AKDFLFPKHIE);
		}

		::System::Single GetData(::System::Single NBEGCDAHBFN, ::PipelineCamera::CameraSequence::CameraSequenceContext*& JFOCNGJBBPF)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::PipelineCamera::CameraSequence::CameraSequenceContext*&))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_ASPECTRATIOPROVIDER_GETDATA_OFFSET))(this, NBEGCDAHBFN, JFOCNGJBBPF);
		}

		::System::Boolean get_IsContextDependent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_ASPECTRATIOPROVIDER_GET_ISCONTEXTDEPENDENT_OFFSET))(this);
		}

		::System::Single EHKIDNJKIME(::PipelineCamera::CameraSequence::CameraSequenceContext* JFOCNGJBBPF)
		{
			return ((::System::Single(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_ASPECTRATIOPROVIDER_EHKIDNJKIME_OFFSET))(this, JFOCNGJBBPF);
		}

		::System::Void DFLGAHLEBPP(::PipelineCamera::CameraSequence::CameraSequenceVariableCollector JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceVariableCollector))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_ASPECTRATIOPROVIDER_DFLGAHLEBPP_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void HNMJIJLFAND(::PipelineCamera::CameraSequence::CameraSequenceMemberPath& JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceMemberPath&))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_ASPECTRATIOPROVIDER_HNMJIJLFAND_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Single BCOKFEMNPCH(::PipelineCamera::CameraSequence::CameraSequenceContext*& JFOCNGJBBPF)
		{
			return ((::System::Single(*)(::PVOID, ::PipelineCamera::CameraSequence::CameraSequenceContext*&))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_ASPECTRATIOPROVIDER_BCOKFEMNPCH_OFFSET))(this, JFOCNGJBBPF);
		}
	};
}
