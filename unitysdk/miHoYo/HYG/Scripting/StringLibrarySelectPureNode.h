#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_SCRIPTING_STRINGLIBRARYSELECTPURENODE_CLONE_OFFSET UNITYSDK_OFFSET(0xB0AEE90)
#define MIHOYO_HYG_SCRIPTING_STRINGLIBRARYSELECTPURENODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xB0AEF60)
#define MIHOYO_HYG_SCRIPTING_STRINGLIBRARYSELECTPURENODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xB0AF300)
#define MIHOYO_HYG_SCRIPTING_STRINGLIBRARYSELECTPURENODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xB0AEDB0)
#define MIHOYO_HYG_SCRIPTING_STRINGLIBRARYSELECTPURENODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xB0AEC70)
#define MIHOYO_HYG_SCRIPTING_STRINGLIBRARYSELECTPURENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB0AF090)
#define MIHOYO_HYG_SCRIPTING_STRINGLIBRARYSELECTPURENODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xB0AF1E0)
#define MIHOYO_HYG_SCRIPTING_STRINGLIBRARYSELECTPURENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB0AF2F0)
#define MIHOYO_HYG_SCRIPTING_STRINGLIBRARYSELECTPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB0AEC60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int StringLibrarySelectPureNode_TypeDefinitionIndex = 6172;

	class StringLibrarySelectPureNode : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* pickA; // 0x28
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::String*>* b; // 0x30
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::String*>* a; // 0x38
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::String*>* autoGenResult; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_STRINGLIBRARYSELECTPURENODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_STRINGLIBRARYSELECTPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_STRINGLIBRARYSELECTPURENODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_STRINGLIBRARYSELECTPURENODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_STRINGLIBRARYSELECTPURENODE_CLONE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_STRINGLIBRARYSELECTPURENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_STRINGLIBRARYSELECTPURENODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_STRINGLIBRARYSELECTPURENODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_STRINGLIBRARYSELECTPURENODE_GETPORTCOUNT_OFFSET))(this);
		}
	};
}
