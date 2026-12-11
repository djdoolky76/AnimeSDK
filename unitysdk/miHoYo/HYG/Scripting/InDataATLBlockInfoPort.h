#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLBlockInfo.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define MIHOYO_HYG_SCRIPTING_INDATAATLBLOCKINFOPORT_CLONE_OFFSET UNITYSDK_OFFSET(0xA4E0CD0)
#define MIHOYO_HYG_SCRIPTING_INDATAATLBLOCKINFOPORT_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA4E09E0)
#define MIHOYO_HYG_SCRIPTING_INDATAATLBLOCKINFOPORT_GETCOMBINEDVALUE_OFFSET UNITYSDK_OFFSET(0xA4E0830)
#define MIHOYO_HYG_SCRIPTING_INDATAATLBLOCKINFOPORT_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA4E0B10)
#define MIHOYO_HYG_SCRIPTING_INDATAATLBLOCKINFOPORT_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA4E1020)
#define MIHOYO_HYG_SCRIPTING_INDATAATLBLOCKINFOPORT_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA4E0DF0)
#define MIHOYO_HYG_SCRIPTING_INDATAATLBLOCKINFOPORT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA4E0ED0)
#define MIHOYO_HYG_SCRIPTING_INDATAATLBLOCKINFOPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xA4E0EB0)
#define MIHOYO_HYG_SCRIPTING_INDATAATLBLOCKINFOPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA4E0EC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int InDataATLBlockInfoPort_TypeDefinitionIndex = 25123;

	class InDataATLBlockInfoPort
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Int32>* inDataBlockIndex; // 0x48
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* inDataIsLoop; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAATLBLOCKINFOPORT__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::ATL::ATLBlockInfo GetCombinedValue(::miHoYo::HYG::Scripting::NodeExecutionContext* EFF8DE3240CAF48C)
		{
			return ((::miHoYo::HYG::ATL::ATLBlockInfo(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAATLBLOCKINFOPORT_GETCOMBINEDVALUE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAATLBLOCKINFOPORT_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAATLBLOCKINFOPORT_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAATLBLOCKINFOPORT_CLONE_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAATLBLOCKINFOPORT_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAATLBLOCKINFOPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAATLBLOCKINFOPORT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAATLBLOCKINFOPORT_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}
	};
}
