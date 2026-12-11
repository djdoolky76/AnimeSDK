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

#define MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYLERPUNCLAMPEDPURENODE_CLONE_OFFSET UNITYSDK_OFFSET(0xB641760)
#define MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYLERPUNCLAMPEDPURENODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xB641860)
#define MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYLERPUNCLAMPEDPURENODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xB641B00)
#define MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYLERPUNCLAMPEDPURENODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xB641600)
#define MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYLERPUNCLAMPEDPURENODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xB641520)
#define MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYLERPUNCLAMPEDPURENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB6419B0)
#define MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYLERPUNCLAMPEDPURENODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xB641DC0)
#define MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYLERPUNCLAMPEDPURENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB641750)
#define MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYLERPUNCLAMPEDPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB641740)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int Vector3LibraryLerpUnclampedPureNode_TypeDefinitionIndex = 8297;

	class Vector3LibraryLerpUnclampedPureNode : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataVector3Port* a; // 0x28
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* t; // 0x30
		::miHoYo::HYG::Scripting::OutDataVector3Port* autoGenResult; // 0x38
		::miHoYo::HYG::Scripting::InDataVector3Port* b; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYLERPUNCLAMPEDPURENODE__CTOR_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYLERPUNCLAMPEDPURENODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYLERPUNCLAMPEDPURENODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYLERPUNCLAMPEDPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYLERPUNCLAMPEDPURENODE_CLONE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYLERPUNCLAMPEDPURENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYLERPUNCLAMPEDPURENODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYLERPUNCLAMPEDPURENODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3LIBRARYLERPUNCLAMPEDPURENODE_ONEVALUATED_OFFSET))(this);
		}
	};
}
