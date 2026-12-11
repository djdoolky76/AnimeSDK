#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class OutVariablePort; }

#define MIHOYO_HYG_SCRIPTING_GETVARIABLENODE_CLONE_OFFSET UNITYSDK_OFFSET(0x85AE3D0)
#define MIHOYO_HYG_SCRIPTING_GETVARIABLENODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x85AE2D0)
#define MIHOYO_HYG_SCRIPTING_GETVARIABLENODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x85ADB10)
#define MIHOYO_HYG_SCRIPTING_GETVARIABLENODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x85AE110)
#define MIHOYO_HYG_SCRIPTING_GETVARIABLENODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0x85ADC50)
#define MIHOYO_HYG_SCRIPTING_GETVARIABLENODE_GET_DEFINITIONS_OFFSET UNITYSDK_OFFSET(0x85AD880)
#define MIHOYO_HYG_SCRIPTING_GETVARIABLENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x85ADE80)
#define MIHOYO_HYG_SCRIPTING_GETVARIABLENODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x85AE1F0)
#define MIHOYO_HYG_SCRIPTING_GETVARIABLENODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0x85ADD00)
#define MIHOYO_HYG_SCRIPTING_GETVARIABLENODE_REFRESHVARIABLE_OFFSET UNITYSDK_OFFSET(0x85ADFA0)
#define MIHOYO_HYG_SCRIPTING_GETVARIABLENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x85AE2C0)
#define MIHOYO_HYG_SCRIPTING_GETVARIABLENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x85AE2B0)
#define MIHOYO_HYG_SCRIPTING_GETVARIABLENODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x85AE2A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetVariableNode_TypeDefinitionIndex = 115;

	class GetVariableNode : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::miHoYo::HYG::Scripting::OutVariablePort* outDataResult; // 0x28
		::System::String* name; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETVARIABLENODE__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::System::String*>* get_Definitions()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETVARIABLENODE_GET_DEFINITIONS_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETVARIABLENODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETVARIABLENODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETVARIABLENODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETVARIABLENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshVariable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETVARIABLENODE_REFRESHVARIABLE_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETVARIABLENODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETVARIABLENODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETVARIABLENODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETVARIABLENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETVARIABLENODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETVARIABLENODE_CLONE_OFFSET))(this);
		}
	};
}
