#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }

#define MIHOYO_HYG_SCRIPTING_INDATAATLENDINFOPORT_CLONE_OFFSET UNITYSDK_OFFSET(0xA4E4EF0)
#define MIHOYO_HYG_SCRIPTING_INDATAATLENDINFOPORT_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA4E5550)
#define MIHOYO_HYG_SCRIPTING_INDATAATLENDINFOPORT_GETCOMBINEDVALUE_OFFSET UNITYSDK_OFFSET(0xA4E5400)
#define MIHOYO_HYG_SCRIPTING_INDATAATLENDINFOPORT_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA4E50F0)
#define MIHOYO_HYG_SCRIPTING_INDATAATLENDINFOPORT_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA4E5230)
#define MIHOYO_HYG_SCRIPTING_INDATAATLENDINFOPORT_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA4E5010)
#define MIHOYO_HYG_SCRIPTING_INDATAATLENDINFOPORT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA4E52E0)
#define MIHOYO_HYG_SCRIPTING_INDATAATLENDINFOPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xA4E5540)
#define MIHOYO_HYG_SCRIPTING_INDATAATLENDINFOPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA4E5530)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int InDataATLEndInfoPort_TypeDefinitionIndex = 25133;

	class InDataATLEndInfoPort
	{
	public:
		::miHoYo::HYG::Scripting::InDataPort_1<::System::UInt64>* inNextATLGuid; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAATLENDINFOPORT__CTOR_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAATLENDINFOPORT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAATLENDINFOPORT_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAATLENDINFOPORT_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAATLENDINFOPORT_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAATLENDINFOPORT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::ATL::ATLEndInfo GetCombinedValue(::miHoYo::HYG::Scripting::NodeExecutionContext* EFF8DE3240CAF48C)
		{
			return ((::miHoYo::HYG::ATL::ATLEndInfo(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAATLENDINFOPORT_GETCOMBINEDVALUE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAATLENDINFOPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAATLENDINFOPORT_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}
	};
}
