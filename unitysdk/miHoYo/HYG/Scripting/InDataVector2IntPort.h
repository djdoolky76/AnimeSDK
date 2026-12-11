#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define MIHOYO_HYG_SCRIPTING_INDATAVECTOR2INTPORT_CLONE_OFFSET UNITYSDK_OFFSET(0xB6E4050)
#define MIHOYO_HYG_SCRIPTING_INDATAVECTOR2INTPORT_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xB6E4170)
#define MIHOYO_HYG_SCRIPTING_INDATAVECTOR2INTPORT_GETCOMBINEDVALUE_OFFSET UNITYSDK_OFFSET(0xB6E3EB0)
#define MIHOYO_HYG_SCRIPTING_INDATAVECTOR2INTPORT_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xB6E43E0)
#define MIHOYO_HYG_SCRIPTING_INDATAVECTOR2INTPORT_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xB6E46A0)
#define MIHOYO_HYG_SCRIPTING_INDATAVECTOR2INTPORT_GETPORTS_OFFSET UNITYSDK_OFFSET(0xB6E45A0)
#define MIHOYO_HYG_SCRIPTING_INDATAVECTOR2INTPORT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB6E42A0)
#define MIHOYO_HYG_SCRIPTING_INDATAVECTOR2INTPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xB6E3EA0)
#define MIHOYO_HYG_SCRIPTING_INDATAVECTOR2INTPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB6E4760)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int InDataVector2IntPort_TypeDefinitionIndex = 8434;

	class InDataVector2IntPort
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Int32>* inDataX; // 0x40
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Int32>* inDataY; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAVECTOR2INTPORT__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector2Int GetCombinedValue(::miHoYo::HYG::Scripting::NodeExecutionContext* EFF8DE3240CAF48C)
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAVECTOR2INTPORT_GETCOMBINEDVALUE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAVECTOR2INTPORT_CLONE_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAVECTOR2INTPORT_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAVECTOR2INTPORT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAVECTOR2INTPORT_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAVECTOR2INTPORT_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAVECTOR2INTPORT_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAVECTOR2INTPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
