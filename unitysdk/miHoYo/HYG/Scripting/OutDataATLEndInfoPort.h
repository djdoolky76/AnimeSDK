#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_SCRIPTING_OUTDATAATLENDINFOPORT_CLONE_OFFSET UNITYSDK_OFFSET(0xAC92D30)
#define MIHOYO_HYG_SCRIPTING_OUTDATAATLENDINFOPORT_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xAC92810)
#define MIHOYO_HYG_SCRIPTING_OUTDATAATLENDINFOPORT_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xAC92BF0)
#define MIHOYO_HYG_SCRIPTING_OUTDATAATLENDINFOPORT_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xAC92A10)
#define MIHOYO_HYG_SCRIPTING_OUTDATAATLENDINFOPORT_GETPORTS_OFFSET UNITYSDK_OFFSET(0xAC92930)
#define MIHOYO_HYG_SCRIPTING_OUTDATAATLENDINFOPORT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC92AD0)
#define MIHOYO_HYG_SCRIPTING_OUTDATAATLENDINFOPORT_SETVALUESPLITTED_OFFSET UNITYSDK_OFFSET(0xAC92730)
#define MIHOYO_HYG_SCRIPTING_OUTDATAATLENDINFOPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xAC92720)
#define MIHOYO_HYG_SCRIPTING_OUTDATAATLENDINFOPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC92AC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int OutDataATLEndInfoPort_TypeDefinitionIndex = 4769;

	class OutDataATLEndInfoPort
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::UInt64>* outNextATLGuid; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAATLENDINFOPORT__CTOR_OFFSET))(this);
		}

		::System::Void SetValueSplitted(::miHoYo::HYG::Scripting::NodeExecutionContext* EFF8DE3240CAF48C, ::miHoYo::HYG::ATL::ATLEndInfo E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAATLENDINFOPORT_SETVALUESPLITTED_OFFSET))(this, EFF8DE3240CAF48C, E195662459BB85EA);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAATLENDINFOPORT_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAATLENDINFOPORT_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAATLENDINFOPORT_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAATLENDINFOPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAATLENDINFOPORT_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAATLENDINFOPORT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAATLENDINFOPORT_CLONE_OFFSET))(this);
		}
	};
}
