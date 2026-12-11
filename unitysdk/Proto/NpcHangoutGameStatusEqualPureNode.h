#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcHangoutGameStatus.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define PROTO_NPCHANGOUTGAMESTATUSEQUALPURENODE_CLONE_OFFSET UNITYSDK_OFFSET(0x8CEFBA0)
#define PROTO_NPCHANGOUTGAMESTATUSEQUALPURENODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x8CEF9D0)
#define PROTO_NPCHANGOUTGAMESTATUSEQUALPURENODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x8CEF830)
#define PROTO_NPCHANGOUTGAMESTATUSEQUALPURENODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x8CEFC00)
#define PROTO_NPCHANGOUTGAMESTATUSEQUALPURENODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0x8CEFA60)
#define PROTO_NPCHANGOUTGAMESTATUSEQUALPURENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8CEFB10)
#define PROTO_NPCHANGOUTGAMESTATUSEQUALPURENODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0x8CEFAA0)
#define PROTO_NPCHANGOUTGAMESTATUSEQUALPURENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8CEFC70)

namespace Proto
{
	inline static constexpr unsigned int NpcHangoutGameStatusEqualPureNode_TypeDefinitionIndex = 20933;

	class NpcHangoutGameStatusEqualPureNode : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* autoGenResult; // 0x28
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::Proto::NpcHangoutGameStatus>* b; // 0x30
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::Proto::NpcHangoutGameStatus>* a; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTATUSEQUALPURENODE__CTOR_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTATUSEQUALPURENODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTATUSEQUALPURENODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTATUSEQUALPURENODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTATUSEQUALPURENODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTATUSEQUALPURENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTATUSEQUALPURENODE_CLONE_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTATUSEQUALPURENODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}
	};
}
