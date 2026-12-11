#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class InDataVector3Port; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETMAXELEMENTPURENODE_CLONE_OFFSET UNITYSDK_OFFSET(0xADA5570)
#define MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETMAXELEMENTPURENODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xADA5670)
#define MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETMAXELEMENTPURENODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xADA52A0)
#define MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETMAXELEMENTPURENODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xADA5470)
#define MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETMAXELEMENTPURENODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xADA51E0)
#define MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETMAXELEMENTPURENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xADA50C0)
#define MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETMAXELEMENTPURENODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xADA5790)
#define MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETMAXELEMENTPURENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xADA5460)
#define MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETMAXELEMENTPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xADA50B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int Vector3LibraryGetMaxElementPureNode_TypeDefinitionIndex = 5162;

	class Vector3LibraryGetMaxElementPureNode : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataVector3Port* a; // 0x28
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Single>* autoGenResult; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETMAXELEMENTPURENODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETMAXELEMENTPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETMAXELEMENTPURENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETMAXELEMENTPURENODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETMAXELEMENTPURENODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETMAXELEMENTPURENODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETMAXELEMENTPURENODE_CLONE_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETMAXELEMENTPURENODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYGETMAXELEMENTPURENODE_ONEVALUATED_OFFSET))(this);
		}
	};
}
