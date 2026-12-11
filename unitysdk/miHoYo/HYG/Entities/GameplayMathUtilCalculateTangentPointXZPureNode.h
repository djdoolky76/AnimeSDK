#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class InDataVector3Port; }
namespace miHoYo::HYG::Scripting { class OutDataVector3Port; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYMATHUTILCALCULATETANGENTPOINTXZPURENODE_CLONE_OFFSET UNITYSDK_OFFSET(0xA13E4D0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYMATHUTILCALCULATETANGENTPOINTXZPURENODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA13DF60)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYMATHUTILCALCULATETANGENTPOINTXZPURENODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA13E1A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYMATHUTILCALCULATETANGENTPOINTXZPURENODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA13E0B0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYMATHUTILCALCULATETANGENTPOINTXZPURENODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA13DC90)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYMATHUTILCALCULATETANGENTPOINTXZPURENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA13DDF0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYMATHUTILCALCULATETANGENTPOINTXZPURENODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xA13DB30)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYMATHUTILCALCULATETANGENTPOINTXZPURENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA13E5A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYMATHUTILCALCULATETANGENTPOINTXZPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA13DDE0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayMathUtilCalculateTangentPointXZPureNode_TypeDefinitionIndex = 23897;

	class GameplayMathUtilCalculateTangentPointXZPureNode : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* radius; // 0x28
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* isClockwise; // 0x30
		::miHoYo::HYG::Scripting::OutDataVector3Port* autoGenResult; // 0x38
		::miHoYo::HYG::Scripting::InDataVector3Port* externalPoint; // 0x40
		::miHoYo::HYG::Scripting::InDataVector3Port* circleCenter; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYMATHUTILCALCULATETANGENTPOINTXZPURENODE__CTOR_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYMATHUTILCALCULATETANGENTPOINTXZPURENODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYMATHUTILCALCULATETANGENTPOINTXZPURENODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYMATHUTILCALCULATETANGENTPOINTXZPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYMATHUTILCALCULATETANGENTPOINTXZPURENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYMATHUTILCALCULATETANGENTPOINTXZPURENODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYMATHUTILCALCULATETANGENTPOINTXZPURENODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYMATHUTILCALCULATETANGENTPOINTXZPURENODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYMATHUTILCALCULATETANGENTPOINTXZPURENODE_CLONE_OFFSET))(this);
		}
	};
}
