#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_SCRIPTING_UINT32LIBRARYMAXOFUINT32ARRAYPURENODE_CLONE_OFFSET UNITYSDK_OFFSET(0xCF88A60)
#define MIHOYO_HYG_SCRIPTING_UINT32LIBRARYMAXOFUINT32ARRAYPURENODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xCF88B60)
#define MIHOYO_HYG_SCRIPTING_UINT32LIBRARYMAXOFUINT32ARRAYPURENODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xCF88DE0)
#define MIHOYO_HYG_SCRIPTING_UINT32LIBRARYMAXOFUINT32ARRAYPURENODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xCF89300)
#define MIHOYO_HYG_SCRIPTING_UINT32LIBRARYMAXOFUINT32ARRAYPURENODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xCF891E0)
#define MIHOYO_HYG_SCRIPTING_UINT32LIBRARYMAXOFUINT32ARRAYPURENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCF88CA0)
#define MIHOYO_HYG_SCRIPTING_UINT32LIBRARYMAXOFUINT32ARRAYPURENODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xCF89030)
#define MIHOYO_HYG_SCRIPTING_UINT32LIBRARYMAXOFUINT32ARRAYPURENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCF89020)
#define MIHOYO_HYG_SCRIPTING_UINT32LIBRARYMAXOFUINT32ARRAYPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCF891D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int UInt32LibraryMaxOfUInt32ArrayPureNode_TypeDefinitionIndex = 16996;

	class UInt32LibraryMaxOfUInt32ArrayPureNode : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Int32>* indexOfMaxValue; // 0x28
		::miHoYo::HYG::Scripting::InDataPort_1<::System::Collections::Generic::List_1<::System::UInt32>*>* array; // 0x30
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::UInt32>* maxValue; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_UINT32LIBRARYMAXOFUINT32ARRAYPURENODE__CTOR_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_UINT32LIBRARYMAXOFUINT32ARRAYPURENODE_CLONE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_UINT32LIBRARYMAXOFUINT32ARRAYPURENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_UINT32LIBRARYMAXOFUINT32ARRAYPURENODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_UINT32LIBRARYMAXOFUINT32ARRAYPURENODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_UINT32LIBRARYMAXOFUINT32ARRAYPURENODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_UINT32LIBRARYMAXOFUINT32ARRAYPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_UINT32LIBRARYMAXOFUINT32ARRAYPURENODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_UINT32LIBRARYMAXOFUINT32ARRAYPURENODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}
	};
}
