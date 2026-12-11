#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/miHoYo/HYG/Scripting/PhyShapeType.h"
#include "unitysdk/miHoYo/HYG/PhyEntityFilter.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class InDataQuaternionPort; }
namespace miHoYo::HYG::Scripting { class InDataVector3Port; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xBFF27D0)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xBFF3190)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xBFF2980)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xBFF38C0)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xBFF3660)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xBFF3410)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBFF2550)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0xBFF3580)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBFF28F0)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xBFF3180)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xBFF3650)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xBFF3640)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xBFF38B0)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xBFF27B0)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBFF3400)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int ShapeQueryCastNode_TypeDefinitionIndex = 1304;

	class ShapeQueryCastNode : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::miHoYo::HYG::Scripting::PhyShapeType ShapeType; // 0x38
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Scripting::InDataVector3Port* inDataCenterPos; // 0x40
		::miHoYo::HYG::Scripting::InDataVector3Port* inDataDirection; // 0x48
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* inDataMaxDistance; // 0x50
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::PhyEntityFilter>* inDataFilterMask; // 0x58
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* inDataRadius; // 0x60
		::miHoYo::HYG::Scripting::InDataVector3Port* inDataHalfExtents; // 0x68
		::miHoYo::HYG::Scripting::InDataQuaternionPort* inDataBoxOrientation; // 0x70
		::miHoYo::HYG::Scripting::InDataVector3Port* inDataPoint1; // 0x78
		::miHoYo::HYG::Scripting::InDataVector3Port* inDataPoint2; // 0x80
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* inDataSectorHalfAngle; // 0x88
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* inDataSectorHalfHeight; // 0x90
		::miHoYo::HYG::Scripting::InDataQuaternionPort* inDataSectorOrientation; // 0x98
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*>* outDataResult; // 0xA0
		::System::Collections::Generic::List_1<::System::UInt64>* _guids; // 0xA8
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* _result; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE_CLONE_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE_SETOUTPUTS_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTNODE_GETPORTCOUNT_OFFSET))(this);
		}
	};
}
