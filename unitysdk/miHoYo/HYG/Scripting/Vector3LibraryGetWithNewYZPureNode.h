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

#define MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETWITHNEWYZPURENODE_CLONE_OFFSET UNITYSDK_OFFSET(0xC8240B0)
#define MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETWITHNEWYZPURENODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xC8241B0)
#define MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETWITHNEWYZPURENODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xC824470)
#define MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETWITHNEWYZPURENODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xC824730)
#define MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETWITHNEWYZPURENODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xC823FD0)
#define MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETWITHNEWYZPURENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC824310)
#define MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETWITHNEWYZPURENODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xC823EA0)
#define MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETWITHNEWYZPURENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC824300)
#define MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETWITHNEWYZPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC824460)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int Vector3LibraryGetWithNewYZPureNode_TypeDefinitionIndex = 14445;

	class Vector3LibraryGetWithNewYZPureNode : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataVector3Port* vector; // 0x28
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* newY; // 0x30
		::miHoYo::HYG::Scripting::OutDataVector3Port* autoGenResult; // 0x38
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* newZ; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETWITHNEWYZPURENODE__CTOR_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETWITHNEWYZPURENODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETWITHNEWYZPURENODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETWITHNEWYZPURENODE_CLONE_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETWITHNEWYZPURENODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETWITHNEWYZPURENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETWITHNEWYZPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETWITHNEWYZPURENODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETWITHNEWYZPURENODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}
	};
}
