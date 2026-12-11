#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_SCRIPTING_OUTDATAVECTOR2INTPORT_CLONE_OFFSET UNITYSDK_OFFSET(0xA938370)
#define MIHOYO_HYG_SCRIPTING_OUTDATAVECTOR2INTPORT_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA937D80)
#define MIHOYO_HYG_SCRIPTING_OUTDATAVECTOR2INTPORT_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA9381A0)
#define MIHOYO_HYG_SCRIPTING_OUTDATAVECTOR2INTPORT_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA938490)
#define MIHOYO_HYG_SCRIPTING_OUTDATAVECTOR2INTPORT_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA937FA0)
#define MIHOYO_HYG_SCRIPTING_OUTDATAVECTOR2INTPORT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA938060)
#define MIHOYO_HYG_SCRIPTING_OUTDATAVECTOR2INTPORT_SETVALUESPLITTED_OFFSET UNITYSDK_OFFSET(0xA937EB0)
#define MIHOYO_HYG_SCRIPTING_OUTDATAVECTOR2INTPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xA938590)
#define MIHOYO_HYG_SCRIPTING_OUTDATAVECTOR2INTPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA938360)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int OutDataVector2IntPort_TypeDefinitionIndex = 3622;

	class OutDataVector2IntPort
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Int32>* outDataX; // 0x38
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Int32>* outDataY; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAVECTOR2INTPORT__CTOR_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAVECTOR2INTPORT_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void SetValueSplitted(::miHoYo::HYG::Scripting::NodeExecutionContext* EFF8DE3240CAF48C, ::UnityEngine::Vector2Int E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAVECTOR2INTPORT_SETVALUESPLITTED_OFFSET))(this, EFF8DE3240CAF48C, E195662459BB85EA);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAVECTOR2INTPORT_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAVECTOR2INTPORT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAVECTOR2INTPORT_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAVECTOR2INTPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAVECTOR2INTPORT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAVECTOR2INTPORT_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}
	};
}
