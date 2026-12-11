#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/miHoYo/HYG/Scripting/PickMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections { class IList; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class IHScriptArrayVariable; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY_CLONE_OFFSET UNITYSDK_OFFSET(0xB7659E0)
#define MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xB766D00)
#define MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xB765C10)
#define MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xB766780)
#define MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xB766B90)
#define MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xB765B10)
#define MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB766E90)
#define MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY_PICKRANDOM_OFFSET UNITYSDK_OFFSET(0xB766350)
#define MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0xB766AD0)
#define MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xB766AB0)
#define MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xB765B00)
#define MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xB766760)
#define MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xB766770)
#define MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xB766AC0)
#define MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xB766740)
#define MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB766B80)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int PickItemsFromArray_TypeDefinitionIndex = 8680;

	class PickItemsFromArray : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Int32>* inCount; // 0x38
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* outIsEnough; // 0x40
		::miHoYo::HYG::Scripting::InDataPort_1<::System::Collections::IList*>* inSourceArray; // 0x48
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::Scripting::PickMode>* inChoiceMode; // 0x50
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Collections::IList*>* outResultArray; // 0x58
		::System::Boolean _isEnough; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY__CTOR_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY_CLONE_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY_GETPORTCOUNT_OFFSET))(this);
		}

		static ::System::Void PickRandom(::miHoYo::HYG::Scripting::IHScriptArrayVariable* FF234AD3F764F6AB, ::miHoYo::HYG::Scripting::IHScriptArrayVariable* EA4F97DD668BF1E6, ::miHoYo::HYG::Scripting::IHScriptVariable* E3A45E731979BD65, ::System::Int32 A8641AFB2F850245, ::System::Int32 FCA4B99E91E47FFB)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Scripting::IHScriptArrayVariable*, ::miHoYo::HYG::Scripting::IHScriptArrayVariable*, ::miHoYo::HYG::Scripting::IHScriptVariable*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY_PICKRANDOM_OFFSET))(FF234AD3F764F6AB, EA4F97DD668BF1E6, E3A45E731979BD65, A8641AFB2F850245, FCA4B99E91E47FFB);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY_SETOUTPUTS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_PICKITEMSFROMARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
