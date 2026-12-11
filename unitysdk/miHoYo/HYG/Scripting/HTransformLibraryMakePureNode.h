#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class InDataQuaternionPort; }
namespace miHoYo::HYG::Scripting { class InDataVector3Port; }
namespace miHoYo::HYG::Scripting { class OutDataHTransformPort; }

#define MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARYMAKEPURENODE_CLONE_OFFSET UNITYSDK_OFFSET(0x8BC7BF0)
#define MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARYMAKEPURENODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x8BC7CF0)
#define MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARYMAKEPURENODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x8BC8180)
#define MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARYMAKEPURENODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x8BC8440)
#define MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARYMAKEPURENODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0x8BC7F40)
#define MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARYMAKEPURENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8BC8030)
#define MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARYMAKEPURENODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0x8BC7E40)
#define MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARYMAKEPURENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8BC8020)
#define MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARYMAKEPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8BC8580)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HTransformLibraryMakePureNode_TypeDefinitionIndex = 20739;

	class HTransformLibraryMakePureNode : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::miHoYo::HYG::Scripting::OutDataHTransformPort* autoGenResult; // 0x28
		::miHoYo::HYG::Scripting::InDataVector3Port* scale; // 0x30
		::miHoYo::HYG::Scripting::InDataVector3Port* position; // 0x38
		::miHoYo::HYG::Scripting::InDataQuaternionPort* rotation; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARYMAKEPURENODE__CTOR_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARYMAKEPURENODE_CLONE_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARYMAKEPURENODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARYMAKEPURENODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARYMAKEPURENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARYMAKEPURENODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARYMAKEPURENODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARYMAKEPURENODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HTRANSFORMLIBRARYMAKEPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
