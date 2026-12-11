#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_SCRIPTING_TODONODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xCD0FBD0)
#define MIHOYO_HYG_SCRIPTING_TODONODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCD0FC80)
#define MIHOYO_HYG_SCRIPTING_TODONODE_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0xCD0FD80)
#define MIHOYO_HYG_SCRIPTING_TODONODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCD0FE20)
#define MIHOYO_HYG_SCRIPTING_TODONODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCD0FC70)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int TODONode_TypeDefinitionIndex = 16086;

	class TODONode : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::System::String* TODO; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TODONODE__CTOR_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TODONODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TODONODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TODONODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_TODONODE_SETOUTPUTS_OFFSET))(this);
		}
	};
}
